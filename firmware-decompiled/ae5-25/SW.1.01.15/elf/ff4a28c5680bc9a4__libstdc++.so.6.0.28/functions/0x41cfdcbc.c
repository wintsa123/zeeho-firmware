// 功能：实现 operator<<：处理相关业务逻辑；调用 std::ostream::TEMPNAMEPLACEHOLDERVALUE。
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
