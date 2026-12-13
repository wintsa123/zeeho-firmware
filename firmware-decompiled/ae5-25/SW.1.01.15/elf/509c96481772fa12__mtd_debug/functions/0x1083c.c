// 功能：通过过程链接表转发对 creat 的调用。
// 名称：creat
// 地址：0x1083c
// 组件：mtd_debug
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int creat(char *__file,__mode_t __mode)

{
  int iVar1;

  iVar1 = creat(__file,__mode);
  return iVar1;
}
