// 功能：实现 msgrcv：处理相关业务逻辑；调用 coprocessor_movefromRt、FUN_41d88d10、FUN_41dc335c、FUN_41dc33cc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：msgrcv
// 地址：0x41e09810
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

ssize_t msgrcv(int __msqid,void *__msgp,size_t __msgsz,long __msgtyp,int __msgflg)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  long lVar5;

  iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (*(int *)(iVar4 + -0x4c0) == 0) {
    uVar2 = FUN_41d88d10(__msqid);
    if (0xfffff000 < uVar2) {
      iVar1 = -uVar2;
      uVar2 = 0xffffffff;
      *(int *)((undefined *)0x8 + iVar4) = iVar1;
    }
    return uVar2;
  }
  lVar5 = __msgtyp;
  uVar3 = FUN_41dc335c();
  uVar2 = FUN_41d88d10(__msqid,__msgp,__msgsz,__msgtyp,lVar5);
  if (0xfffff000 < uVar2) {
    iVar1 = -uVar2;
    uVar2 = 0xffffffff;
    *(int *)((undefined *)0x8 + iVar4) = iVar1;
  }
  FUN_41dc33cc(uVar3);
  return uVar2;
}
