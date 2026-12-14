// 功能：处理接口 detach：读取并记录接口当前状态，调用 enableWifiState(ifname,-1) 关闭，保存 ifname 与旧状态供 attach 恢复。
// 名称：detach
// 地址：0x53940
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WifiControlPrivate::detach(std::__cxx11::string const&, std::__cxx11::string const&) */

void __thiscall WifiControlPrivate::detach(WifiControlPrivate *this,string *param_1,string *param_2)

{
  int iVar1;
  QDebug *pQVar2;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  iVar1 = WifiControl::getWifiState(*(WifiControl **)(this + 0x1c),param_1);
  local_2c = 1;
  uStack_28 = 0x113;
  local_24 = "wifictrl/wificontrol_p.cpp";
  local_20 = "virtual void WifiControlPrivate::detach(const string&, const string&)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[wificontrolP]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"detach");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2," ifName:");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,*(char **)param_1);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2," mac:");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,*(char **)param_2);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2," type:");
  QDebug::operator<<(pQVar2,iVar1);
  QDebug::~QDebug(aQStack_30);
  enableWifiState(this,param_1,0xffffffff);
  std::__cxx11::string::_M_assign((string *)(this + 0x34));
  *(int *)(this + 0x4c) = iVar1;
  return;
}
