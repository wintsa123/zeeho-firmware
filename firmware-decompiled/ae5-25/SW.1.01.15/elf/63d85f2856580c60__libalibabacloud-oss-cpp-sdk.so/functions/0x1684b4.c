// 功能：通过过程链接表转发对 strtoull 的调用。
// 名称：strtoull
// 地址：0x1684b4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ulonglong strtoull(char *__nptr,char **__endptr,int __base)

{
  ulonglong uVar1;

  uVar1 = strtoull(__nptr,__endptr,__base);
  return uVar1;
}
