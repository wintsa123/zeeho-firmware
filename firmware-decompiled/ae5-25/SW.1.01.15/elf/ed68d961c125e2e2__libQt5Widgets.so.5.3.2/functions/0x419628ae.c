// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41961a34、FUN_41962874，根据条件分支处理，包含循环遍历。
// 名称：FUN_419628ae
// 地址：0x419628ae
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419628ae(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int *local_28;
  int *local_24;

  piVar5 = (int *)*param_1;
  if (piVar5 != (int *)*param_2) {
    while (piVar5 = piVar5 + 1, (int *)*param_2 != piVar5) {
      piVar7 = (int *)*param_1;
      local_28 = piVar5;
      local_24 = piVar7;
      iVar1 = FUN_41961a34(&local_28,&local_24);
      if (iVar1 == 0) {
        local_24 = piVar5;
        FUN_41962874(&local_24,0);
      }
      else {
        uVar8 = *(undefined4 *)*piVar5;
        uVar4 = ((undefined4 *)*piVar5)[1];
        piVar6 = piVar5;
        for (iVar1 = (int)piVar5 - (int)piVar7 >> 2; 0 < iVar1; iVar1 = iVar1 + -1) {
          puVar9 = (undefined4 *)*piVar6;
          puVar2 = (undefined4 *)piVar6[-1];
          uVar3 = puVar2[1];
          *puVar9 = *puVar2;
          puVar9[1] = uVar3;
          piVar6 = piVar6 + -1;
        }
        puVar2 = (undefined4 *)*piVar7;
        *puVar2 = uVar8;
        puVar2[1] = uVar4;
      }
    }
  }
  return;
}
