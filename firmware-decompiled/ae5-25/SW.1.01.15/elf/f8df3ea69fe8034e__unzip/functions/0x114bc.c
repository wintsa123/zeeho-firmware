// 功能：通过过程链接表转发对 utime 的调用。
// 名称：utime
// 地址：0x114bc
// 组件：unzip
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int utime(char *__file,utimbuf *__file_times)

{
  int iVar1;

  iVar1 = utime(__file,__file_times);
  return iVar1;
}
