// 功能：通过过程链接表转发对 strerror 的调用。
// 名称：strerror
// 地址：0x11eac
// 组件：libqevdevkeyboardplugin.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strerror(int __errnum)

{
  char *pcVar1;

  pcVar1 = strerror(__errnum);
  return pcVar1;
}
