// 功能：通过过程链接表转发对 strcat 的调用。
// 名称：strcat
// 地址：0x16bc4
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strcat(char *__dest,char *__src)

{
  char *pcVar1;

  pcVar1 = strcat(__dest,__src);
  return pcVar1;
}
