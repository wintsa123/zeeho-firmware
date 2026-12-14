// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4186e0b6、operator_delete、QListData::dispose，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_418e716e
// 地址：0x418e716e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_418e716e(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  Data *pDVar3;
  Data *pDVar4;
  Data *pDVar5;
  void *pvVar6;
  Data *pDVar7;

  iVar1 = FUN_4186e0b6(*param_1);
  if (iVar1 == 0) {
    pDVar5 = (Data *)*param_1;
    iVar1 = *(int *)(pDVar5 + 8);
    pDVar3 = pDVar5 + *(int *)(pDVar5 + 0xc) * 4 + 0x10;
    while (pDVar5 + iVar1 * 4 + 0x10 != pDVar3) {
      pDVar3 = pDVar3 + -4;
      pvVar6 = *(void **)pDVar3;
      if (pvVar6 != (void *)0x0) {
        iVar2 = FUN_4186e0b6(*(undefined4 *)((int)pvVar6 + 0x14));
        if (iVar2 == 0) {
          pDVar7 = *(Data **)((int)pvVar6 + 0x14);
          iVar2 = *(int *)(pDVar7 + 8);
          pDVar4 = pDVar7 + *(int *)(pDVar7 + 0xc) * 4 + 0x10;
          while (pDVar7 + iVar2 * 4 + 0x10 != pDVar4) {
            pDVar4 = pDVar4 + -4;
            if (*(void **)pDVar4 != (void *)0x0) {
              operator_delete(*(void **)pDVar4);
            }
          }
          QListData::dispose(pDVar7);
        }
        operator_delete(pvVar6);
      }
    }
    QListData::dispose(pDVar5);
  }
  return param_1;
}
