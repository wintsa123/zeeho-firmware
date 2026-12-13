// 功能：通过过程链接表转发对 std::vector::vector 的调用。
// 名称：vector<char_const*,void>
// 地址：0x15d3b4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<char,std::allocator<char>>::vector<char_const*,void>
          (vector<char,std::allocator<char>> *this,char *param_1,char *param_2,allocator *param_3)

{
  vector<char_const*,void>(this,param_1,param_2,param_3);
  return;
}
