// 功能：通过过程链接表转发对 std::wstreambuf::xsgetn 的调用。
// 名称：xsgetn
// 地址：0xe7080
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall std::wstreambuf::xsgetn(wstreambuf *this,wchar_t *param_1,int param_2)

{
  xsgetn(this,param_1,param_2);
  return;
}
