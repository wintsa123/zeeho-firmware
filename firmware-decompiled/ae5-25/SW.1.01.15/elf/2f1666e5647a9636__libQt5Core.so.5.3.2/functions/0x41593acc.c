// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QListData::detach_grow、memcpy、FUN_414d5546、QListData::dispose，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41593acc
// 地址：0x41593acc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41593acc(QListData *param_1,int param_2,int param_3)

{
  Data *pDVar1;
  void *pvVar2;
  size_t __n;
  int iVar3;
  void *pvVar4;
  int iVar5;
  int local_1c;
  int iStack_18;

  pvVar4 = (void *)(*(int *)param_1 + 0x10 + *(int *)(*(int *)param_1 + 8) * 4);
  local_1c = param_2;
  iStack_18 = param_3;
  pDVar1 = (Data *)QListData::detach_grow(param_1,&local_1c,param_3);
  pvVar2 = (void *)(*(int *)param_1 + 0x10 + *(int *)(*(int *)param_1 + 8) * 4);
  if ((pvVar2 != pvVar4) && (0 < local_1c * 4)) {
    memcpy(pvVar2,pvVar4,local_1c * 4);
  }
  iVar5 = *(int *)param_1;
  pvVar4 = (void *)((int)pvVar4 + local_1c * 4);
  iVar3 = param_3 + local_1c + *(int *)(iVar5 + 8);
  pvVar2 = (void *)(iVar5 + 0x10 + iVar3 * 4);
  if ((pvVar2 != pvVar4) && (__n = *(int *)(iVar5 + 0xc) * 4 + iVar3 * -4, 0 < (int)__n)) {
    memcpy(pvVar2,pvVar4,__n);
  }
  iVar3 = FUN_414d5546(pDVar1);
  if (iVar3 == 0) {
    QListData::dispose(pDVar1);
  }
  return *(int *)param_1 + 0x10 + (local_1c + *(int *)(*(int *)param_1 + 8)) * 4;
}
