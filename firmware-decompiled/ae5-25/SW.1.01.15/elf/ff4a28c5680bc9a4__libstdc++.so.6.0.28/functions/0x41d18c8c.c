// 功能：wstring：调整元素数量。
// 名称：resize
// 地址：0x41d18c8c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::resize(unsigned int) */

void __thiscall std::__cxx11::wstring::resize(wstring *this,uint param_1)

{
  resize(this,param_1,L'\0');
  return;
}
