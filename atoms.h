#ifndef APPS_ATOM_DEFS_H
#define APPS_ATOM_DEFS_H

#include "apps/i18n.h"

#define APPS_ATOMS_NBATOMS 118

enum AtomType : uint8_t {
  UNKNOWN = 0,
  ALKALI_METAL = 1,
  ALKALI_EARTH_METAL = 2,
  LANTHANIDE = 3,
  ACTINIDE = 4,
  TRANSITION_METAL = 5,
  POST_TRANSITION_METAL = 6,
  METALLOID = 7,
  HALOGEN = 8,
  REACTIVE_NONMETAL = 9,
  NOBLE_GAS = 10
};

const I18n::Message AtomicI18nForType[] {
  I18n::Message::AtomTypeUNKNOWN,
  I18n::Message::AtomTypeALKALIMETAL,
  I18n::Message::AtomTypeALKALIEARTHMETAL,
  I18n::Message::AtomTypeLANTHANIDE,
  I18n::Message::AtomTypeACTINIDE,
  I18n::Message::AtomTypeTRANSITIONMETAL,
  I18n::Message::AtomTypePOSTTRANSITIONMETAL,
  I18n::Message::AtomTypeMETALLOID,
  I18n::Message::AtomTypeHALLOGEN,
  I18n::Message::AtomTypeREACTIVENONMETAL,
  I18n::Message::AtomTypeNOBLEGAS
};

struct AtomDef {
  uint8_t num;
  uint8_t x;
  uint8_t y;
  AtomType type;
  I18n::Message name;
  const char* symbol;
  uint8_t neutrons;
  double mass;
  double electroneg;
  double ionisation;
};

extern const AtomDef atomsdefs[APPS_ATOMS_NBATOMS];

#endif
