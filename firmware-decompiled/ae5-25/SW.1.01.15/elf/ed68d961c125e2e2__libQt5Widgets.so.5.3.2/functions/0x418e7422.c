// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4186dff2、QListData::detach、operator_new、FUN_418e73c4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_418e7422
// 地址：0x418e7422
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_418e7422(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;

  *param_1 = *param_2;
  iVar1 = FUN_4186dff2();
  if (iVar1 == 0) {
    QListData::detach((int)param_1);
    iVar1 = *param_1;
    iVar5 = *(int *)(iVar1 + 0xc);
    puVar7 = (undefined4 *)(*param_2 + *(int *)(*param_2 + 8) * 4 + 0xc);
    for (puVar8 = (undefined4 *)(iVar1 + 0x10 + *(int *)(iVar1 + 8) * 4);
        (undefined4 *)(iVar1 + 0x10 + iVar5 * 4) != puVar8; puVar8 = puVar8 + 1) {
      puVar2 = operator_new(0x18);
      puVar7 = puVar7 + 1;
      puVar9 = (undefined4 *)*puVar7;
      uVar3 = puVar9[1];
      uVar4 = puVar9[2];
      uVar6 = puVar9[3];
      *puVar2 = *puVar9;
      puVar2[1] = uVar3;
      puVar2[2] = uVar4;
      puVar2[3] = uVar6;
      puVar2[4] = puVar9[4];
      FUN_418e73c4(puVar2 + 5,puVar9 + 5);
      *puVar8 = puVar2;
    }
  }
  return param_1;
}
