// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：up
// 地址：0x5268c
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WifiControlPrivate::up(std::__cxx11::string const&) */

void __thiscall WifiControlPrivate::up(WifiControlPrivate *this,string *param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x11b;
  local_1c = "wifictrl/wificontrol_p.cpp";
  local_18 = "virtual void WifiControlPrivate::up(const string&)";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[wificontrolP]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"up");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1," ifName:");
  QDebug::operator<<(pQVar1,*(char **)param_1);
  QDebug::~QDebug(aQStack_28);
  return;
}
