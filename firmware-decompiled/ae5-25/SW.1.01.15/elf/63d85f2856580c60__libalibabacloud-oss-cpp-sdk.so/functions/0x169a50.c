// 功能：通过过程链接表转发对 std::ctype::tolower 的调用。
// 名称：tolower
// 地址：0x169a50
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall std::ctype<char>::tolower(ctype<char> *this,char param_1)

{
  tolower(this,param_1);
  return;
}
