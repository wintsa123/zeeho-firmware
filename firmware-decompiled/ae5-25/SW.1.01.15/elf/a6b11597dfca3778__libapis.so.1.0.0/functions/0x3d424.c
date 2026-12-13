// 功能：DisplayControl：设置 FullScreen。
// 名称：setFullScreen
// 地址：0x3d424
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* DisplayControl::setFullScreen(bool) */

void __thiscall DisplayControl::setFullScreen(DisplayControl *this,bool param_1)

{
  QDebug *pQVar1;
  DisplayControlPrivate *this_00;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  uStack_28 = 0x4aa;
  this_00 = *(DisplayControlPrivate **)(this + 8);
  local_24 = "dispctrl/displaycontrol.cpp";
  local_20 = "void DisplayControl::setFullScreen(bool)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[DisplayControl]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"fullscreen %d");
  QDebug::operator<<(pQVar1,param_1);
  QDebug::~QDebug(aQStack_30);
  if (param_1) {
    local_2c = 0;
    uStack_28 = 0;
    local_20 = (char *)(*(int *)(this_00 + 0x38) + -1);
    local_24 = (char *)(*(int *)(this_00 + 0x34) + -1);
    DisplayControlPrivate::setDisplayRect(this_00,(QRect *)&local_2c);
    this_00[0x3c] = (DisplayControlPrivate)0x1;
  }
  else {
    this_00[0x3c] = (DisplayControlPrivate)param_1;
    DisplayControlPrivate::rectFromDisplayToQt
              (&local_2c,this_00,*(undefined4 *)(this_00 + 0xc),*(undefined4 *)(this_00 + 0x10),
               *(undefined4 *)(this_00 + 0x14),*(undefined4 *)(this_00 + 0x18));
    DisplayControlPrivate::setDisplayRect(this_00,(QRect *)&local_2c);
  }
  local_2c = 1;
  uStack_28 = 0x4b5;
  local_24 = "dispctrl/displaycontrol.cpp";
  local_20 = "void DisplayControl::setFullScreen(bool)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[DisplayControl]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1," rect ");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,*(uint *)(this_00 + 0x14));
  QDebug::operator<<(pQVar1,*(uint *)(this_00 + 0x18));
  QDebug::~QDebug(aQStack_30);
  fullScreenChanged(SUB41(this,0));
  return;
}
