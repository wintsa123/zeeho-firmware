// 功能：通过过程链接表转发对 std::wstring::assign 的调用。
// 名称：assign
// 地址：0x41c981c4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall std::wstring::assign(wstring *this,wchar_t *param_1,uint param_2)

{
  assign(this,param_1,param_2);
  return;
}
