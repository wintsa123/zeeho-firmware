// 功能：通过过程链接表转发对 ptsname 的调用。
// 名称：ptsname
// 地址：0x12418
// 组件：adbd
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * ptsname(int __fd)

{
  char *pcVar1;

  pcVar1 = ptsname(__fd);
  return pcVar1;
}
