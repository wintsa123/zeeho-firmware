// 功能：通过过程链接表转发对 __asprintf 的调用。
// 名称：__asprintf
// 地址：0x421c0950
// 组件：libdl-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __asprintf(char **__ptr,char *__fmt,...)

{
  int iVar1;

  iVar1 = __asprintf(__ptr,__fmt);
  return iVar1;
}
