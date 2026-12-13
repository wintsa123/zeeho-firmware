// 功能：WifiControl：设置 WifiStateChanged。
// 名称：setWifiStateChanged
// 地址：0x56690
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WifiControl::setWifiStateChanged(int, int) */

void __thiscall WifiControl::setWifiStateChanged(WifiControl *this,int param_1,int param_2)

{
  sigWifiStateChanged(this,param_1,param_2);
  return;
}
