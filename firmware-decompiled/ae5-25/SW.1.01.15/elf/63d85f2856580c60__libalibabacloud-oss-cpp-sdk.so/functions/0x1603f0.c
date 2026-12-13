// 功能：通过过程链接表转发对 strtoll 的调用。
// 名称：strtoll
// 地址：0x1603f0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

longlong strtoll(char *__nptr,char **__endptr,int __base)

{
  longlong lVar1;

  lVar1 = strtoll(__nptr,__endptr,__base);
  return lVar1;
}
