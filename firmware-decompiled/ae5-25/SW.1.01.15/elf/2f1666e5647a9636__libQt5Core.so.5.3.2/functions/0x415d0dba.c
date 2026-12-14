// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QListData::detach_grow、FUN_415ce7d4、FUN_414d5546、QListData::dispose，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_415d0dba
// 地址：0x415d0dba
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415d0dba(QListData *param_1,int param_2,int param_3)

{
  Data *pDVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  QListData *pQVar5;
  int local_1c;
  int iStack_18;

  iVar4 = *(int *)param_1 + 0x10 + *(int *)(*(int *)param_1 + 8) * 4;
  pQVar5 = param_1;
  local_1c = param_2;
  iStack_18 = param_3;
  pDVar1 = (Data *)QListData::detach_grow(param_1,&local_1c,param_3);
  iVar3 = *(int *)param_1 + 0x10;
  iVar2 = *(int *)(*(int *)param_1 + 8);
  FUN_415ce7d4(iVar3 + iVar2 * 4,iVar3 + (local_1c + iVar2) * 4,iVar4,iVar3,pQVar5);
  iVar2 = *(int *)param_1;
  FUN_415ce7d4(iVar2 + 0x10 + (param_3 + local_1c + *(int *)(iVar2 + 8)) * 4,
               iVar2 + 0x10 + *(int *)(iVar2 + 0xc) * 4,iVar4 + local_1c * 4);
  iVar2 = FUN_414d5546(pDVar1);
  if (iVar2 == 0) {
    QListData::dispose(pDVar1);
  }
  return *(int *)param_1 + 0x10 + (local_1c + *(int *)(*(int *)param_1 + 8)) * 4;
}
