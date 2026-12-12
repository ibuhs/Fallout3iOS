// Windowed macOS host for the same translated code, for testing without a phone.

#include <rex/app/title_app.h>

#include "generated/default/fallout3_init.h"

class Fallout3App : public rex::app::TitleApp {
 public:
  Fallout3App() : TitleApp("fallout3", kPPCImageConfig) {}
};

REX_TITLE_APP(Fallout3App)
