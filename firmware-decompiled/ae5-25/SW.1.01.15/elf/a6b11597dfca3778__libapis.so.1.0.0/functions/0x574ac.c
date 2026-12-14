// 功能：保存并上报 Wi-Fi MAC 地址：打印 macAddr/type 日志，把传入 MAC 字符串格式化存入 this+0x78 的 QString，并发出 sigGetWifiMacAddr 信号。
// 名称：getWifiMacAddr
// 地址：0x574ac
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WifiControl::getWifiMacAddr(std::__cxx11::string const&, WifiControl::WifiType) */

void __thiscall WifiControl::getWifiMacAddr(WifiControl *this,undefined4 *param_1,int param_3)

{
  QDebug *pQVar1;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  uStack_28 = 0xfe;
  local_24 = "wifictrl/wificontrol.cpp";
  local_20 = "void WifiControl::getWifiMacAddr(const string&, WifiControl::WifiType)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[wificontrol]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"getWifiMacAddr macAddr:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(char *)*param_1);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1," type:");
  QDebug::operator<<(pQVar1,param_3);
  QDebug::~QDebug(aQStack_30);
  QString::sprintf((char *)(this + 0x78),"%s",*param_1);
  sigGetWifiMacAddr(this,param_1,param_3);
  return;
}
