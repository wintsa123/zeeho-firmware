// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QListData::detach、FUN_41923c56、FUN_4186e0b6、operator_delete、QListData::dispose，根据条件分支处理，包含循环遍历。
// 名称：FUN_41929f2a
// 地址：0x41929f2a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41929f2a(int *param_1)

{
  Data *pDVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  Data *pDVar5;

  if (*(uint *)*param_1 < 2) {
    return;
  }
  iVar3 = *param_1;
  iVar2 = *(int *)(iVar3 + 8);
  pDVar1 = (Data *)QListData::detach((int)param_1);
  iVar4 = *param_1;
  FUN_41923c56(iVar4 + 0x10 + *(int *)(iVar4 + 8) * 4,iVar4 + 0x10 + *(int *)(iVar4 + 0xc) * 4,
               iVar3 + 0x10 + iVar2 * 4);
  iVar2 = FUN_4186e0b6(pDVar1);
  if (iVar2 != 0) {
    return;
  }
  iVar2 = *(int *)(pDVar1 + 8);
  pDVar5 = pDVar1 + *(int *)(pDVar1 + 0xc) * 4 + 0x10;
  while (pDVar1 + iVar2 * 4 + 0x10 != pDVar5) {
    pDVar5 = pDVar5 + -4;
    if (*(void **)pDVar5 != (void *)0x0) {
      operator_delete(*(void **)pDVar5);
    }
  }
  QListData::dispose(pDVar1);
  return;
}
