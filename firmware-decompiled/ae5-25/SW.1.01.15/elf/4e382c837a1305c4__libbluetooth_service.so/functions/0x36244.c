// 功能：通过过程链接表转发对 std::vector::_M_realloc_insert 的调用。
// 名称：_M_realloc_insert<_DeviceProfileConnectInform_const&>
// 地址：0x36244
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<_DeviceProfileConnectInform,std::allocator<_DeviceProfileConnectInform>>::
_M_realloc_insert<_DeviceProfileConnectInform_const&>(void)

{
  _M_realloc_insert<_DeviceProfileConnectInform_const&>();
  return;
}
