// 功能：通过过程链接表转发对 dup 的调用。
// 名称：dup
// 地址：0x16158
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int dup(int __fd)

{
  int iVar1;

  iVar1 = dup(__fd);
  return iVar1;
}
