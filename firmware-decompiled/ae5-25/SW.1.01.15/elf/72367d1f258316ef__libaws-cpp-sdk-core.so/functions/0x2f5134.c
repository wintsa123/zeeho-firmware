// 功能：通过过程链接表转发对 std::vector::reserve 的调用。
// 名称：reserve
// 地址：0x2f5134
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<unsigned_char,std::allocator<unsigned_char>>::reserve
          (vector<unsigned_char,std::allocator<unsigned_char>> *this,uint param_1)

{
  reserve(this,param_1);
  return;
}
