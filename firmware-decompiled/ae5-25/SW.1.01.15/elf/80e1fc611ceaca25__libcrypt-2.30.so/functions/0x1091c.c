// 功能：通过过程链接表转发对 __stpncpy 的调用。
// 名称：__stpncpy
// 地址：0x1091c
// 组件：libcrypt-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * __stpncpy(char *__dest,char *__src,size_t __n)

{
  char *pcVar1;

  pcVar1 = __stpncpy(__dest,__src,__n);
  return pcVar1;
}
