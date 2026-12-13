// 功能：WifiManager：设置 MiraCastDeviceType。
// 名称：setMiraCastDeviceType
// 地址：0x17978
// 组件：libwifi_client.so.1.11.3
// 反编译器：Ghidra 12.2

/* virtual thunk to network::WifiManager::setMiraCastDeviceType(int) */

void __thiscall network::WifiManager::setMiraCastDeviceType(WifiManager *this,int param_1)

{
  setMiraCastDeviceType(this + *(int *)(*(int *)this + -0x18),param_1);
  return;
}
