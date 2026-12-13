// 功能：通过过程链接表转发对 __h_errno_location 的调用。
// 名称：__h_errno_location
// 地址：0x2ee04
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __h_errno_location(void)

{
  int *piVar1;

  piVar1 = __h_errno_location();
  return piVar1;
}
