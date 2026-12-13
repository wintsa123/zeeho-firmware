// 功能：通过过程链接表转发对 mkdtemp 的调用。
// 名称：mkdtemp
// 地址：0x414d0db4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * mkdtemp(char *__template)

{
  char *pcVar1;

  pcVar1 = mkdtemp(__template);
  return pcVar1;
}
