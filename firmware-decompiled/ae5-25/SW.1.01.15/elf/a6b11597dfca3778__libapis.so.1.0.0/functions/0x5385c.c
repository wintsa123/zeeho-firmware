// 功能：处理接口 attach：记录 ifName/mac/accName，若 this+0x34 保存的接口名与传入 ifName 相同，则把状态置 0，并在 accName（this+0x50）非空时调用 enableWifiState 恢复该接口。
// 名称：attach
// 地址：0x5385c
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WifiControlPrivate::attach(std::__cxx11::string const&, std::__cxx11::string const&) */

void __thiscall WifiControlPrivate::attach(WifiControlPrivate *this,string *param_1,string *param_2)

{
  QDebug *pQVar1;
  int iVar2;
  WifiControl *pWVar3;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  uStack_28 = 0x106;
  pWVar3 = *(WifiControl **)(this + 0x1c);
  local_24 = "wifictrl/wificontrol_p.cpp";
  local_20 = "virtual void WifiControlPrivate::attach(const string&, const string&)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[wificontrolP]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"attach");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1," ifName:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,*(char **)param_1);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1," mac:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,*(char **)param_2);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1," accName:");
  QDebug::operator<<(pQVar1,(QByteArray *)(this + 0x50));
  QDebug::~QDebug(aQStack_30);
  iVar2 = std::operator==((string *)(this + 0x34),param_1);
  if (iVar2 != 0) {
    WifiControl::setWifiState(pWVar3,param_1,0);
    if (*(int *)(*(int *)(this + 0x50) + 4) != 0) {
      enableWifiState(this,param_1,*(undefined4 *)(this + 0x4c));
    }
  }
  return;
}
