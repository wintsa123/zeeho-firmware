// 功能：通过过程链接表转发对 std::vector::insert 的调用。
// 名称：insert<unsigned_char_const*,void>
// 地址：0x312090
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<unsigned_char,std::allocator<unsigned_char>>::insert<unsigned_char_const*,void>(void)

{
  insert<unsigned_char_const*,void>();
  return;
}
