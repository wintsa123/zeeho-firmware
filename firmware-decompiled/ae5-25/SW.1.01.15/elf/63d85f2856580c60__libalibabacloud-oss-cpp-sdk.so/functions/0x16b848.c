// 功能：通过过程链接表转发对 std::vector::emplace_back 的调用。
// 名称：emplace_back<std::pair<char,char>>
// 地址：0x16b848
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<std::pair<char,char>,std::allocator<std::pair<char,char>>>::
emplace_back<std::pair<char,char>>
          (vector<std::pair<char,char>,std::allocator<std::pair<char,char>>> *this,pair *param_1)

{
  emplace_back<std::pair<char,char>>(this,param_1);
  return;
}
