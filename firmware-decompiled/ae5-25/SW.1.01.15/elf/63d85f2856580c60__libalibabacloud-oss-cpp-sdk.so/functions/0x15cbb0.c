// 功能：通过过程链接表转发对 std::__cxx11::string::string 的调用。
// 名称：string<char_const*,void>
// 地址：0x15cbb0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::__cxx11::string::string<char_const*,void>
          (string *this,char *param_1,char *param_2,allocator *param_3)

{
  string<char_const*,void>(this,param_1,param_2,param_3);
  return;
}
