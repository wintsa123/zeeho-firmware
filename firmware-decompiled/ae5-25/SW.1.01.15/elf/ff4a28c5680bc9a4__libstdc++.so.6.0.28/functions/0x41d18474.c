// 功能：功能未能确认。
// 名称：_M_limit
// 地址：0x41d18474
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::_M_limit(unsigned int, unsigned int) const */

uint __thiscall std::__cxx11::wstring::_M_limit(wstring *this,uint param_1,uint param_2)

{
  uint uVar1;

  uVar1 = *(int *)(this + 4) - param_1;
  if (param_2 <= *(int *)(this + 4) - param_1) {
    uVar1 = param_2;
  }
  return uVar1;
}
