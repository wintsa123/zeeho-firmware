// 功能：发出 WifiControl 的 sigGetWifiMacAddr 信号。
// 名称：sigGetWifiMacAddr
// 地址：0x5af64
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WifiControl::sigGetWifiMacAddr(std::__cxx11::string const&, WifiControl::WifiType) */

void WifiControl::sigGetWifiMacAddr(QObject *param_1)

{
  void *local_14;

  local_14 = (void *)0x0;
  QMetaObject::activate(param_1,(QMetaObject *)&staticMetaObject,2,&local_14);
  return;
}
