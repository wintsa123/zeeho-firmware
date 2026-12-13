// 功能：通过过程链接表转发对 strerror_r 的调用。
// 名称：strerror_r
// 地址：0x414cfc68
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strerror_r(int __errnum,char *__buf,size_t __buflen)

{
  char *pcVar1;

  pcVar1 = strerror_r(__errnum,__buf,__buflen);
  return pcVar1;
}
