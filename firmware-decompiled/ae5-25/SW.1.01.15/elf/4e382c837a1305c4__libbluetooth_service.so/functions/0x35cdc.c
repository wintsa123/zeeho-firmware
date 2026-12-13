// 功能：通过过程链接表转发对 std::vector::_M_range_insert 的调用。
// 名称：_M_range_insert<unsigned_char*>
// 地址：0x35cdc
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

void std::vector<unsigned_char,std::allocator<unsigned_char>>::_M_range_insert<unsigned_char*>(void)

{
  _M_range_insert<unsigned_char*>();
  return;
}
