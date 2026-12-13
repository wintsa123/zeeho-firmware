// 功能：通过过程链接表转发对 std::ctype::tolower 的调用。
// 名称：tolower
// 地址：0x160d50
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall std::ctype<char>::tolower(ctype<char> *this,char *param_1,char *param_2)

{
  tolower(this,param_1,param_2);
  return;
}
