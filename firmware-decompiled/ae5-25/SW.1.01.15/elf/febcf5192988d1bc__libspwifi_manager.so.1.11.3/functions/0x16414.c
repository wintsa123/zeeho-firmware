// 功能：SPWifiManagerImpl：设置 MiraCastDeviceType。
// 名称：setMiraCastDeviceType
// 地址：0x16414
// 组件：libspwifi_manager.so.1.11.3
// 反编译器：Ghidra 12.2

/* non-virtual thunk to spnetwork::SPWifiManagerImpl::setMiraCastDeviceType(int) */

void __thiscall
spnetwork::SPWifiManagerImpl::setMiraCastDeviceType(SPWifiManagerImpl *this,int param_1)

{
  setMiraCastDeviceType(this + -8,param_1);
  return;
}
