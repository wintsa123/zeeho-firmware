// 功能：功能未能确认。
// 名称：operator<<
// 地址：0x41cfdcbc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ostream::TEMPNAMEPLACEHOLDERVALUE(std::ios_base& (*)(std::ios_base&)) */

ostream * __thiscall
std::ostream::operator<<(ostream *this,_func_ios_base_ptr_ios_base_ptr *param_1)

{
  (*param_1)((ios_base *)(this + *(int *)(*(int *)this + -0xc)));
  return this;
}
