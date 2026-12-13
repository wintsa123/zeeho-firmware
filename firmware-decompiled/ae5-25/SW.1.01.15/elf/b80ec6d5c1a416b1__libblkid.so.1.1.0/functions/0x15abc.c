// 功能：通过过程链接表转发对 __xpg_basename 的调用。
// 名称：__xpg_basename
// 地址：0x15abc
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * __xpg_basename(char *__path)

{
  char *pcVar1;

  pcVar1 = __xpg_basename(__path);
  return pcVar1;
}
