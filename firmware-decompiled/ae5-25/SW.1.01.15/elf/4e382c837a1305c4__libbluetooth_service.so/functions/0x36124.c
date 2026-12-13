// 功能：通过过程链接表转发对 std::vector::_M_realloc_insert 的调用。
// 名称：_M_realloc_insert<spbt::BTServiceEvent_const&>
// 地址：0x36124
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<spbt::BTServiceEvent,std::allocator<spbt::BTServiceEvent>>::
_M_realloc_insert<spbt::BTServiceEvent_const&>(void)

{
  _M_realloc_insert<spbt::BTServiceEvent_const&>();
  return;
}
