// 功能：通过过程链接表转发对 std::vector::_M_realloc_insert 的调用。
// 名称：_M_realloc_insert<int_const&>
// 地址：0x3610c
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

void __thiscall std::vector<int,std::allocator<int>>::_M_realloc_insert<int_const&>(void)

{
  _M_realloc_insert<int_const&>();
  return;
}
