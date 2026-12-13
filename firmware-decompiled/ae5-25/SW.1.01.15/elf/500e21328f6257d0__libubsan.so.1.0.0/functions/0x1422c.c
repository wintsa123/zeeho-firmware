// 功能：通过过程链接表转发对 getrusage 的调用。
// 名称：getrusage
// 地址：0x1422c
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getrusage(__rusage_who_t __who,rusage *__usage)

{
  int iVar1;

  iVar1 = getrusage(__who,__usage);
  return iVar1;
}
