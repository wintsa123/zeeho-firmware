// 功能：通过过程链接表转发对 strdup 的调用。
// 名称：strdup
// 地址：0x135f0
// 组件：libdevice_detector_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strdup(char *__s)

{
  char *pcVar1;

  pcVar1 = strdup(__s);
  return pcVar1;
}
