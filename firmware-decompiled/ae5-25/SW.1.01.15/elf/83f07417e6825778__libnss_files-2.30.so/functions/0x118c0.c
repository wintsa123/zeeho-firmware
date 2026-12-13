// 功能：通过过程链接表转发对 __strtok_r 的调用。
// 名称：__strtok_r
// 地址：0x118c0
// 组件：libnss_files-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * __strtok_r(char *__s,char *__delim,char **__save_ptr)

{
  char *pcVar1;

  pcVar1 = __strtok_r(__s,__delim,__save_ptr);
  return pcVar1;
}
