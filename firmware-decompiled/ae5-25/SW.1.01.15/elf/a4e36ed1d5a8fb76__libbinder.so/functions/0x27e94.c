// 功能：通过过程链接表转发对 setpriority 的调用。
// 名称：setpriority
// 地址：0x27e94
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setpriority(__priority_which_t __which,id_t __who,int __prio)

{
  int iVar1;

  iVar1 = setpriority(__which,__who,__prio);
  return iVar1;
}
