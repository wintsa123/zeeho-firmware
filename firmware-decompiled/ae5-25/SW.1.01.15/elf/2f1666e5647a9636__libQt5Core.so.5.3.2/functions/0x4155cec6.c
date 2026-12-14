// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QListData::detach、FUN_4155ae10、FUN_414d5546、FUN_414d7bdc、QListData::dispose，根据条件分支处理，包含循环遍历。
// 名称：FUN_4155cec6
// 地址：0x4155cec6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4155cec6(QListData *param_1,int param_2)

{
  Data *pDVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  Data *pDVar5;

  iVar3 = *(int *)param_1;
  iVar2 = *(int *)(iVar3 + 8);
  pDVar1 = (Data *)QListData::detach(param_1,param_2);
  iVar4 = *(int *)param_1;
  FUN_4155ae10(iVar4 + 0x10 + *(int *)(iVar4 + 8) * 4,iVar4 + 0x10 + *(int *)(iVar4 + 0xc) * 4,
               iVar3 + 0x10 + iVar2 * 4);
  iVar2 = FUN_414d5546(pDVar1);
  if (iVar2 != 0) {
    return;
  }
  iVar2 = *(int *)(pDVar1 + 8);
  pDVar5 = pDVar1 + *(int *)(pDVar1 + 0xc) * 4 + 0x10;
  while (pDVar1 + iVar2 * 4 + 0x10 != pDVar5) {
    pDVar5 = pDVar5 + -4;
    FUN_414d7bdc(pDVar5);
  }
  QListData::dispose(pDVar1);
  return;
}
