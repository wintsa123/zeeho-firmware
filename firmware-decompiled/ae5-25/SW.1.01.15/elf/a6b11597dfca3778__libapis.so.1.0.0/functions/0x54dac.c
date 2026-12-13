// 功能：功能未能确认；可见对 AutoPrint::AutoPrint、WifiControl::getWifiState 的调用。
// 名称：staDisconnect
// 地址：0x54dac
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WifiControlPrivate::staDisconnect(std::__cxx11::string const&) */

undefined4 __thiscall WifiControlPrivate::staDisconnect(WifiControlPrivate *this,string *param_1)

{
  int iVar1;
  QDebug *pQVar2;
  undefined4 uVar3;
  WifiControl *this_00;
  QDebug aQStack_38 [4];
  AutoPrint aAStack_34 [8];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  this_00 = *(WifiControl **)(this + 0x1c);
  AutoPrint::AutoPrint(aAStack_34,"[wificontrolP]","staDisconnect");
  iVar1 = WifiControl::getWifiState(this_00,param_1);
  local_2c = 1;
  uStack_28 = 0x4b1;
  local_24 = "wifictrl/wificontrol_p.cpp";
  local_20 = "WifiControl::WifiStatus WifiControlPrivate::staDisconnect(const string&)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[wificontrolP]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"staDisconnect");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2," type:");
  QDebug::operator<<(pQVar2,iVar1);
  QDebug::~QDebug(aQStack_38);
  if (iVar1 == 4) {
    uVar3 = (**(code **)(*(int *)(*(int *)(this + 0x30) + 4) + 0x18))
                      ((int *)(*(int *)(this + 0x30) + 4),param_1);
  }
  else {
    uVar3 = 0xffffffff;
  }
  AutoPrint::~AutoPrint(aAStack_34);
  return uVar3;
}
