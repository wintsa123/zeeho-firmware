// 功能：通过过程链接表转发对 strstr 的调用。
// 名称：strstr
// 地址：0x41ac9698
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strstr(char *__haystack,char *__needle)

{
  char *pcVar1;

  pcVar1 = strstr(__haystack,__needle);
  return pcVar1;
}
