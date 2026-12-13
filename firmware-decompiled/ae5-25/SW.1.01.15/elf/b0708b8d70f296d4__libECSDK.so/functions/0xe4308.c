// 功能：通过过程链接表转发对 std::istream::ignore 的调用。
// 名称：ignore
// 地址：0xe4308
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall std::istream::ignore(istream *this,int param_1)

{
  ignore(this,param_1);
  return;
}
