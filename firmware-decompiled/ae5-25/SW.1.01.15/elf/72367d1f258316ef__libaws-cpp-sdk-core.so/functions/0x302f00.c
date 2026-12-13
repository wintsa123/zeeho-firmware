// 功能：通过过程链接表转发对 std::vector::cbegin 的调用。
// 名称：cbegin
// 地址：0x302f00
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<unsigned_char,std::allocator<unsigned_char>>::cbegin
          (vector<unsigned_char,std::allocator<unsigned_char>> *this)

{
  cbegin(this);
  return;
}
