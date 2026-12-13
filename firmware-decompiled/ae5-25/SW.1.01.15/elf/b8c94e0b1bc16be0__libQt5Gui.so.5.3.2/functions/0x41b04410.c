// 功能：功能未能确认；可见对 QListData::detach、ExclusiveAccess 的调用。
// 名称：FUN_41b04410
// 地址：0x41b04410
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41b04410(int *param_1,int *param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;

  piVar5 = (int *)*param_2;
  iVar4 = *piVar5;
  *param_1 = (int)piVar5;
  if (iVar4 == 0) {
    QListData::detach((int)param_1);
    iVar4 = *param_1;
    iVar8 = *(int *)(iVar4 + 0xc);
    puVar6 = (undefined4 *)(*param_2 + *(int *)(*param_2 + 8) * 4 + 0xc);
    for (puVar7 = (undefined4 *)(iVar4 + 0x10 + *(int *)(iVar4 + 8) * 4);
        (undefined4 *)(iVar4 + 0x10 + iVar8 * 4) != puVar7; puVar7 = puVar7 + 1) {
      puVar2 = operator_new(8);
      puVar6 = puVar6 + 1;
      uVar3 = ((undefined4 *)*puVar6)[1];
      *puVar2 = *(undefined4 *)*puVar6;
      puVar2[1] = uVar3;
      *puVar7 = puVar2;
    }
  }
  else if (iVar4 != -1) {
    do {
      ExclusiveAccess(piVar5);
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = *piVar5 + 1;
  }
  return param_1;
}
