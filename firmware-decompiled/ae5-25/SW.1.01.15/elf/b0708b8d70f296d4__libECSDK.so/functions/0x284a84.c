// 功能：功能未能确认。
// 名称：operator<<
// 地址：0x284a84
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::ostream::TEMPNAMEPLACEHOLDERVALUE(std::ios& (*)(std::ios&)) */

ostream * __thiscall std::ostream::operator<<(ostream *this,_func_ios_ptr_ios_ptr *param_1)

{
  (*param_1)((ios *)(this + *(int *)(*(int *)this + -0xc)));
  return this;
}
