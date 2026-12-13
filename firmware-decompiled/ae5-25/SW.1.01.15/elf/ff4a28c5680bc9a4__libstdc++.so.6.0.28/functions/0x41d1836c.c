// 功能：wstring：设置字符串有效长度。
// 名称：_M_set_length
// 地址：0x41d1836c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::_M_set_length(unsigned int) */

void __thiscall std::__cxx11::wstring::_M_set_length(wstring *this,uint param_1)

{
  *(uint *)(this + 4) = param_1;
  *(undefined4 *)(*(int *)this + param_1 * 4) = 0;
  return;
}
