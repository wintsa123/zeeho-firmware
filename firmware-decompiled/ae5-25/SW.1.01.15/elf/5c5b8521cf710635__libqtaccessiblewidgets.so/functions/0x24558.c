// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0001cfac、QListData::detach、operator_new，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00024558
// 地址：0x24558
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

int * FUN_00024558(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;

  *param_1 = *param_2;
  iVar1 = FUN_0001cfac();
  if (iVar1 == 0) {
    QListData::detach((int)param_1);
    iVar1 = *param_1;
    iVar5 = *(int *)(iVar1 + 0xc);
    puVar8 = (undefined4 *)(*param_2 + *(int *)(*param_2 + 8) * 4 + 0xc);
    for (puVar9 = (undefined4 *)(iVar1 + 0x10 + *(int *)(iVar1 + 8) * 4);
        (undefined4 *)(iVar1 + 0x10 + iVar5 * 4) != puVar9; puVar9 = puVar9 + 1) {
      puVar2 = operator_new(0x10);
      puVar8 = puVar8 + 1;
      puVar6 = (undefined4 *)*puVar8;
      uVar3 = puVar6[1];
      uVar4 = puVar6[2];
      uVar7 = puVar6[3];
      *puVar2 = *puVar6;
      puVar2[1] = uVar3;
      puVar2[2] = uVar4;
      puVar2[3] = uVar7;
      *puVar9 = puVar2;
    }
  }
  return param_1;
}
