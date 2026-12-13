// 功能：通过过程链接表转发对 std::string::assign 的调用。
// 名称：assign
// 地址：0xe78bc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall std::string::assign(string *this,string *param_1)

{
  assign(this,param_1);
  return;
}
