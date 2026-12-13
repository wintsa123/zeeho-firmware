// 功能：通过过程链接表转发对 chmod 的调用。
// 名称：chmod
// 地址：0x414cf754
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int chmod(char *__file,__mode_t __mode)

{
  int iVar1;

  iVar1 = chmod(__file,__mode);
  return iVar1;
}
