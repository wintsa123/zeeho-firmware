// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41bb5a08，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41bb5a38
// 地址：0x41bb5a38
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41bb5a38(int *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;

  if (param_3 != param_2) {
    iVar3 = *param_1;
    iVar5 = param_2 - (*(int *)(iVar3 + 0xc) + iVar3);
    if ((*(uint *)(iVar3 + 8) & 0x7fffffff) != 0) {
      FUN_41bb5a08();
      iVar6 = *param_1;
      iVar3 = *(int *)(iVar6 + 0xc);
      iVar7 = *(int *)(iVar6 + 4);
      puVar9 = (undefined4 *)(iVar5 + iVar3 + iVar6);
      puVar8 = (undefined4 *)((int)puVar9 + (param_3 - param_2));
      for (; puVar8 != (undefined4 *)(iVar7 * 0x14 + iVar3 + iVar6); puVar8 = puVar8 + 5) {
        uVar1 = puVar8[1];
        uVar2 = puVar8[2];
        uVar4 = puVar8[3];
        *puVar9 = *puVar8;
        puVar9[1] = uVar1;
        puVar9[2] = uVar2;
        puVar9[3] = uVar4;
        puVar9[4] = puVar8[4];
        puVar9 = puVar9 + 5;
      }
      *(int *)(iVar6 + 4) = iVar7 + (param_3 - param_2 >> 2) * 0x33333333;
    }
    param_2 = *param_1 + iVar5 + *(int *)(*param_1 + 0xc);
  }
  return param_2;
}
