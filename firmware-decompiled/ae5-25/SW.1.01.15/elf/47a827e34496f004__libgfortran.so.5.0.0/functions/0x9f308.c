// 功能：将调用转交给 __errno_location，不传入参数。
// 名称：_gfortran_ierrno_i8
// 地址：0x9f308
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_ierrno_i8(void)

{
  __errno_location();
  return;
}
