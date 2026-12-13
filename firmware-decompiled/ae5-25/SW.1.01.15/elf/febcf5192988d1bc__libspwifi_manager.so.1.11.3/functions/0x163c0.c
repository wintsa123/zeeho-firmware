// 功能：SPWifiManagerImpl：设置 MiraCastPort。
// 名称：setMiraCastPort
// 地址：0x163c0
// 组件：libspwifi_manager.so.1.11.3
// 反编译器：Ghidra 12.2

/* non-virtual thunk to spnetwork::SPWifiManagerImpl::setMiraCastPort(int) */

void __thiscall spnetwork::SPWifiManagerImpl::setMiraCastPort(SPWifiManagerImpl *this,int param_1)

{
  setMiraCastPort(this + -8,param_1);
  return;
}
