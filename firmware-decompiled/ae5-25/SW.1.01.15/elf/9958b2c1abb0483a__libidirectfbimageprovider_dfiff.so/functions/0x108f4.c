// 功能：通过过程链接表转发对 __errno_location 的调用。
// 名称：__errno_location
// 地址：0x108f4
// 组件：libidirectfbimageprovider_dfiff.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
  int *piVar1;

  piVar1 = __errno_location();
  return piVar1;
}
