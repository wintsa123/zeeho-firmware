// 功能：通过过程链接表转发对 std::__cxx11::wstring::copy 的调用。
// 名称：copy
// 地址：0x41c98bdc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall
std::__cxx11::wstring::copy(wstring *this,wchar_t *param_1,uint param_2,uint param_3)

{
  copy(this,param_1,param_2,param_3);
  return;
}
