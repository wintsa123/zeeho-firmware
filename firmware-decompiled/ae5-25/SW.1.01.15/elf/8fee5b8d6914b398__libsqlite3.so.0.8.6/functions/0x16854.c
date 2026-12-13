// 功能：通过过程链接表转发对 utimes 的调用。
// 名称：utimes
// 地址：0x16854
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int utimes(char *__file,timeval *__tvp)

{
  int iVar1;

  iVar1 = utimes(__file,__tvp);
  return iVar1;
}
