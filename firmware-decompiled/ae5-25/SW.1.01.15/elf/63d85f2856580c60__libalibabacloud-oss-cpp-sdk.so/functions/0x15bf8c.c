// 功能：通过过程链接表转发对 std::ctype::narrow 的调用。
// 名称：narrow
// 地址：0x15bf8c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall std::ctype<char>::narrow(ctype<char> *this,char param_1,char param_2)

{
  narrow(this,param_1,param_2);
  return;
}
