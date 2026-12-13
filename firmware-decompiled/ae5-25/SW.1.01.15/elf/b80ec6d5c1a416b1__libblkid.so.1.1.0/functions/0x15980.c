// 功能：通过过程链接表转发对 ttyname 的调用。
// 名称：ttyname
// 地址：0x15980
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * ttyname(int __fd)

{
  char *pcVar1;

  pcVar1 = ttyname(__fd);
  return pcVar1;
}
