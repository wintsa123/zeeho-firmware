// 功能：通过过程链接表转发对 __lxstat64 的调用。
// 名称：__lxstat64
// 地址：0x21f08
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __lxstat64(int __ver,char *__filename,stat64 *__stat_buf)

{
  int iVar1;

  iVar1 = __lxstat64(__ver,__filename,__stat_buf);
  return iVar1;
}
