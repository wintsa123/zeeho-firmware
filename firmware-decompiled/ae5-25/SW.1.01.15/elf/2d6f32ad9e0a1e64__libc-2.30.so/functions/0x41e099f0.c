// 功能：功能未能确认；可见对 coprocessor_movefromRt 的调用。
// 名称：shmat
// 地址：0x41e099f0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void * shmat(int __shmid,void *__shmaddr,int __shmflg)

{
  void *pvVar1;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  pvVar1 = (void *)FUN_41d88d10(__shmid);
  if (pvVar1 < (void *)0xfffff001) {
    return pvVar1;
  }
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *(int *)((undefined *)0x8 + iVar2) = -(int)pvVar1;
  return (void *)0xffffffff;
}
