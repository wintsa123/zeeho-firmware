// 功能：通过过程链接表转发对 std::vector::emplace_back 的调用。
// 名称：emplace_back<char>
// 地址：0x15e62c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<char,std::allocator<char>>::emplace_back<char>
          (vector<char,std::allocator<char>> *this,char *param_1)

{
  emplace_back<char>(this,param_1);
  return;
}
