// 功能：通过过程链接表转发对 std::wstring::wstring 的调用。
// 名称：wstring
// 地址：0x41c97574
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall
std::wstring::wstring(wstring *this,wchar_t *param_1,uint param_2,allocator *param_3)

{
  wstring(this,param_1,param_2,param_3);
  return;
}
