// 功能：通过过程链接表转发对 std::vector::emplace_back 的调用。
// 名称：emplace_back<unsigned_char>
// 地址：0x2edb48
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<unsigned_char,std::allocator<unsigned_char>>::emplace_back<unsigned_char>
          (vector<unsigned_char,std::allocator<unsigned_char>> *this,uchar *param_1)

{
  emplace_back<unsigned_char>(this,param_1);
  return;
}
