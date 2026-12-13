// 功能：通过过程链接表转发对 semctl 的调用。
// 名称：semctl
// 地址：0x414cde5c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int semctl(int __semid,int __semnum,int __cmd,...)

{
  int iVar1;

  iVar1 = semctl(__semid,__semnum,__cmd);
  return iVar1;
}
