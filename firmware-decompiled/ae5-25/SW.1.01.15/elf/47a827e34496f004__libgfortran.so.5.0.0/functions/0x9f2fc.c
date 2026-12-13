// 功能：功能未能确认；可见对 __errno_location 的调用。
// 名称：_gfortran_ierrno_i4
// 地址：0x9f2fc
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

int _gfortran_ierrno_i4(void)

{
  int *piVar1;

  piVar1 = __errno_location();
  return *piVar1;
}
