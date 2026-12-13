// 功能：通过过程链接表转发对 std::vector::insert 的调用。
// 名称：insert<unsigned_char*,void>
// 地址：0x3687c
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

void std::vector<unsigned_char,std::allocator<unsigned_char>>::insert<unsigned_char*,void>(void)

{
  insert<unsigned_char*,void>();
  return;
}
