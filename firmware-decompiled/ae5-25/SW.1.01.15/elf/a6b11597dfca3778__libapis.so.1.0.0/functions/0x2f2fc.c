// 功能：通过过程链接表转发对 WifiControl::getWifiState 的调用。
// 名称：getWifiState
// 地址：0x2f2fc
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall WifiControl::getWifiState(WifiControl *this,string *param_1)

{
  getWifiState(this,param_1);
  return;
}
