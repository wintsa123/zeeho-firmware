// 功能：通过过程链接表转发对 __fxstat 的调用。
// 名称：__fxstat
// 地址：0x42015848
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __fxstat(int __ver,int __fildes,stat *__stat_buf)

{
  int iVar1;

  iVar1 = __fxstat(__ver,__fildes,__stat_buf);
  return iVar1;
}
