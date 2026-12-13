// 功能：通过过程链接表转发对 fsetpos 的调用。
// 名称：fsetpos
// 地址：0x11004
// 组件：pngfix
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fsetpos(FILE *__stream,fpos_t *__pos)

{
  int iVar1;

  iVar1 = fsetpos(__stream,__pos);
  return iVar1;
}
