// 功能：通过过程链接表转发对 __fxstat 的调用。
// 名称：__fxstat
// 地址：0xe8010
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __fxstat(int __ver,int __fildes,stat *__stat_buf)

{
  int iVar1;

  iVar1 = __fxstat(__ver,__fildes,__stat_buf);
  return iVar1;
}
