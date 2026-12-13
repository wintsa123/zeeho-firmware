// 功能：通过过程链接表转发对 dirname 的调用。
// 名称：dirname
// 地址：0x2e094
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * dirname(char *__path)

{
  char *pcVar1;

  pcVar1 = dirname(__path);
  return pcVar1;
}
