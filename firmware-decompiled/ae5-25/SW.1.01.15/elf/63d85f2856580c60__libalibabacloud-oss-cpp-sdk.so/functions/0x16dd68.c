// 功能：通过过程链接表转发对 getenv 的调用。
// 名称：getenv
// 地址：0x16dd68
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * getenv(char *__name)

{
  char *pcVar1;

  pcVar1 = getenv(__name);
  return pcVar1;
}
