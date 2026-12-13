// 功能：通过过程链接表转发对 shmctl 的调用。
// 名称：shmctl
// 地址：0x414cbc30
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int shmctl(int __shmid,int __cmd,shmid_ds *__buf)

{
  int iVar1;

  iVar1 = shmctl(__shmid,__cmd,__buf);
  return iVar1;
}
