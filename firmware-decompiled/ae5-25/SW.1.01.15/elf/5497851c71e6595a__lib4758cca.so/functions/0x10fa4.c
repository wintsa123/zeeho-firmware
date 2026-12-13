// 功能：通过过程链接表转发对 BUF_strdup 的调用。
// 名称：BUF_strdup
// 地址：0x10fa4
// 组件：lib4758cca.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * BUF_strdup(char *str)

{
  char *pcVar1;

  pcVar1 = BUF_strdup(str);
  return pcVar1;
}
