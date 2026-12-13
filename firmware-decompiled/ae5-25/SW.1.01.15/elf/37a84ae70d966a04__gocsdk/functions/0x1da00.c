// 功能：通过过程链接表转发对 ctime_r 的调用。
// 名称：ctime_r
// 地址：0x1da00
// 组件：gocsdk
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * ctime_r(time_t *__timer,char *__buf)

{
  char *pcVar1;

  pcVar1 = ctime_r(__timer,__buf);
  return pcVar1;
}
