// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41badf88，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41baeb76
// 地址：0x41baeb76
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41baeb76(int param_1,int param_2,int param_3,int param_4,uint param_5)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined2 *puVar4;
  undefined2 *puVar3;
  int iVar5;
  int extraout_r3;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined2 auStack_48 [8];
  undefined1 auStack_38 [36];

  iVar5 = *(int *)(param_2 + 0x28) + *(int *)(param_2 + 0x20) * param_4 + param_3 * 2;
  for (iVar6 = 0; iVar6 < (int)(param_5 - 7); iVar6 = iVar6 + 8) {
    FUN_41badf88(param_1 + iVar6 * 4,iVar5 + iVar6 * 2);
    iVar5 = extraout_r3;
  }
  uVar7 = param_5 & 0xfffffff8;
  if ((int)param_5 < 0) {
    uVar7 = 0;
  }
  if ((int)uVar7 < (int)param_5) {
    puVar1 = auStack_48;
    puVar3 = (undefined2 *)(iVar5 + uVar7 * 2);
    do {
      puVar4 = puVar3 + 1;
      *puVar1 = *puVar3;
      puVar1 = puVar1 + 1;
      puVar3 = puVar4;
    } while (puVar4 != (undefined2 *)(iVar5 + param_5 * 2));
    puVar2 = (undefined4 *)FUN_41badf88(auStack_38,auStack_48);
    puVar8 = (undefined4 *)(param_1 + uVar7 * 4);
    do {
      puVar9 = puVar8 + 1;
      *puVar8 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar8 = puVar9;
    } while (puVar9 != (undefined4 *)(param_1 + param_5 * 4));
  }
  return param_1;
}
