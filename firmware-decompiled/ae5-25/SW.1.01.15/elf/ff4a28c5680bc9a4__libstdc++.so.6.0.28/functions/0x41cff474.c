// 功能：功能未能确认。
// 名称：operator<<
// 地址：0x41cff474
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wostream::TEMPNAMEPLACEHOLDERVALUE(std::wios& (*)(std::wios&)) */

wostream * __thiscall std::wostream::operator<<(wostream *this,_func_wios_ptr_wios_ptr *param_1)

{
  (*param_1)((wios *)(this + *(int *)(*(int *)this + -0xc)));
  return this;
}
