// 功能：通过过程链接表转发对 basename 的调用。
// 名称：basename
// 地址：0x12544
// 组件：libdirectfb_fbdev.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * basename(char *__filename)

{
  char *pcVar1;

  pcVar1 = basename(__filename);
  return pcVar1;
}
