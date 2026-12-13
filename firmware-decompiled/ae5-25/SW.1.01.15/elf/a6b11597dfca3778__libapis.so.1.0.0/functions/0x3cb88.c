// 功能：DisplayControl：禁用 SecondDisplay。
// 名称：disableSecondDisplay
// 地址：0x3cb88
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* DisplayControl::disableSecondDisplay(bool) */

void __thiscall DisplayControl::disableSecondDisplay(DisplayControl *this,bool param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_20 [4];
  undefined4 local_1c;
  undefined4 uStack_18;
  char *local_14;
  char *local_10;
  char *local_c;

  if ((*(DisplayControlPrivate **)(this + 8))[0x78] == (DisplayControlPrivate)0x0) {
    DisplayControlPrivate::setCvbsOutDisable(*(DisplayControlPrivate **)(this + 8),param_1);
  }
  else {
    local_1c = 1;
    uStack_18 = 0x3ed;
    local_14 = "dispctrl/displaycontrol.cpp";
    local_10 = "void DisplayControl::disableSecondDisplay(bool)";
    local_c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_20,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[DisplayControl]");
    QDebug::operator<<(pQVar1,"cvbs out has been disabled! You can enable it in setup.");
    QDebug::~QDebug(aQStack_20);
  }
  return;
}
