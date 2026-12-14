// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QListData::detach、ExclusiveAccess、hasExclusiveAccess、FUN_41ad6ab4、FUN_41adc2cc，根据条件分支处理，包含循环遍历。
// 名称：FUN_41afeb50
// 地址：0x41afeb50
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41afeb50(int *param_1)

{
  bool bVar1;
  Data *pDVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined4 *puVar9;
  Data *pDVar10;

  iVar8 = *param_1;
  iVar5 = *(int *)(iVar8 + 8);
  pDVar2 = (Data *)QListData::detach((int)param_1);
  iVar6 = *param_1;
  puVar9 = (undefined4 *)(iVar8 + iVar5 * 4 + 0xc);
  iVar5 = *(int *)(iVar6 + 0xc);
  puVar3 = (undefined4 *)(iVar6 + 0x10 + *(int *)(iVar6 + 8) * 4);
  while ((undefined4 *)(iVar6 + 0x10 + iVar5 * 4) != puVar3) {
    puVar9 = puVar9 + 1;
    piVar7 = (int *)*puVar9;
    iVar8 = *piVar7;
    puVar4 = puVar3 + 1;
    *puVar3 = piVar7;
    puVar3 = puVar4;
    if (1 < iVar8 + 1U) {
      do {
        ExclusiveAccess(piVar7);
        bVar1 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar1);
      *piVar7 = *piVar7 + 1;
    }
  }
  iVar5 = FUN_41ad6ab4(pDVar2);
  if (iVar5 != 0) {
    return;
  }
  iVar5 = *(int *)(pDVar2 + 8);
  pDVar10 = pDVar2 + *(int *)(pDVar2 + 0xc) * 4 + 0x10;
  while (pDVar2 + iVar5 * 4 + 0x10 != pDVar10) {
    pDVar10 = pDVar10 + -4;
    FUN_41adc2cc(pDVar10);
  }
  QListData::dispose(pDVar2);
  return;
}
