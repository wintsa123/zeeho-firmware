// 功能：WifiControl：设置 WifiState。
// 名称：setWifiState
// 地址：0x573f4
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WifiControl::setWifiState(std::__cxx11::string const&, WifiControl::WifiType) */

void __thiscall WifiControl::setWifiState(WifiControl *this,string *param_1,int param_3)

{
  QDebug *pQVar1;
  int iVar2;
  int local_2c;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0xf4;
  local_1c = "wifictrl/wificontrol.cpp";
  local_18 = "void WifiControl::setWifiState(const string&, WifiControl::WifiType)";
  local_14 = "default";
  local_2c = param_3;
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[wificontrol]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"setWifiState ifname:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,*(char **)param_1);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1," type:");
  QDebug::operator<<(pQVar1,local_2c);
  QDebug::~QDebug(aQStack_28);
  iVar2 = QMapData<std::__cxx11::string,WifiControl::WifiType>::findNode
                    (*(QMapData<std::__cxx11::string,WifiControl::WifiType> **)(this + 0x80),param_1
                    );
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(iVar2 + 0x24);
  }
  QMap<std::__cxx11::string,WifiControl::WifiType>::insert
            ((QMap<std::__cxx11::string,WifiControl::WifiType> *)(this + 0x80),param_1,
             (WifiType *)&local_2c);
  if (local_2c != iVar2) {
    wifiTypeEnabled(this,param_1);
  }
  return;
}
