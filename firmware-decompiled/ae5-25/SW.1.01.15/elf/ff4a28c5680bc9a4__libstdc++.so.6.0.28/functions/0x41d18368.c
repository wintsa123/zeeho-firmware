// 功能：将 param_1 写入 this 偏移 8 处的字段。
// 名称：_M_capacity
// 地址：0x41d18368
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::_M_capacity(unsigned int) */

void __thiscall std::__cxx11::wstring::_M_capacity(wstring *this,uint param_1)

{
  *(uint *)(this + 8) = param_1;
  return;
}
