// 功能：通过过程链接表转发对 strncasecmp 的调用。
// 名称：strncasecmp
// 地址：0x308a8c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncasecmp(char *__s1,char *__s2,size_t __n)

{
  int iVar1;

  iVar1 = strncasecmp(__s1,__s2,__n);
  return iVar1;
}
