// 功能：通过过程链接表转发对 glob64 的调用。
// 名称：glob64
// 地址：0x1e510
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int glob64(char *__pattern,int __flags,__errfunc *__errfunc,glob64_t *__pglob)

{
  int iVar1;

  iVar1 = glob64(__pattern,__flags,__errfunc,__pglob);
  return iVar1;
}
