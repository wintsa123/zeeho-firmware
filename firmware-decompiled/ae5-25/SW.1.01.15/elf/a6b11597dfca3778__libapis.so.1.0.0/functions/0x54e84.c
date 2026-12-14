// 功能：忽略某个 STA 网络：仅状态为 4 时调用 STA 后端虚表 +0x1c 并传入 ifname 与网络标识，否则返回 -1。
// 名称：staIgnoreNetwork
// 地址：0x54e84
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WifiControlPrivate::staIgnoreNetwork(std::__cxx11::string const&, std::__cxx11::string const&) */

undefined4 __thiscall
WifiControlPrivate::staIgnoreNetwork(WifiControlPrivate *this,string *param_1,string *param_2)

{
  int iVar1;
  QDebug *pQVar2;
  undefined4 uVar3;
  WifiControl *this_00;
  QDebug aQStack_40 [4];
  AutoPrint aAStack_3c [8];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  this_00 = *(WifiControl **)(this + 0x1c);
  AutoPrint::AutoPrint(aAStack_3c,"[wificontrolP]","staIgnoreNetwork");
  iVar1 = WifiControl::getWifiState(this_00,param_1);
  local_34 = 1;
  uStack_30 = 0x4be;
  local_2c = "wifictrl/wificontrol_p.cpp";
  local_28 =
  "WifiControl::WifiStatus WifiControlPrivate::staIgnoreNetwork(const string&, const string&)";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[wificontrolP]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"staIgnoreNetwork");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2," type:");
  QDebug::operator<<(pQVar2,iVar1);
  QDebug::~QDebug(aQStack_40);
  if (iVar1 == 4) {
    uVar3 = (**(code **)(*(int *)(*(int *)(this + 0x30) + 4) + 0x1c))
                      ((int *)(*(int *)(this + 0x30) + 4),param_1,param_2);
  }
  else {
    uVar3 = 0xffffffff;
  }
  AutoPrint::~AutoPrint(aAStack_3c);
  return uVar3;
}
