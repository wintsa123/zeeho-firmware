// 功能：通过过程链接表转发对 msgsnd 的调用。
// 名称：msgsnd
// 地址：0x2f684
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int msgsnd(int __msqid,void *__msgp,size_t __msgsz,int __msgflg)

{
  int iVar1;

  iVar1 = msgsnd(__msqid,__msgp,__msgsz,__msgflg);
  return iVar1;
}
