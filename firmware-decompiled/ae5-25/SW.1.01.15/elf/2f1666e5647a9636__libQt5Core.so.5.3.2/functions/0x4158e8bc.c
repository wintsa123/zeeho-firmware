// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4158df06、FUN_4158e84c、FUN_414d7bdc，根据条件分支处理，包含循环遍历。
// 名称：FUN_4158e8bc
// 地址：0x4158e8bc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4158e8bc(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  undefined4 uVar8;
  int *local_34;
  int *local_30;
  undefined4 local_2c;

  piVar6 = (int *)*param_1;
  if (piVar6 != (int *)*param_2) {
    while (piVar6 = piVar6 + 1, (int *)*param_2 != piVar6) {
      local_30 = (int *)*param_1;
      local_34 = piVar6;
      iVar1 = FUN_4158df06(param_3,&local_34,&local_30);
      if (iVar1 == 0) {
        local_30 = piVar6;
        FUN_4158e84c(&local_30,param_3);
      }
      else {
        puVar5 = (undefined4 *)*piVar6;
        uVar4 = *puVar5;
        *puVar5 = QArrayData::shared_null;
        local_2c = puVar5[1];
        puVar5 = (undefined4 *)*param_1;
        piVar7 = piVar6;
        for (iVar1 = (int)piVar6 - (int)puVar5 >> 2; 0 < iVar1; iVar1 = iVar1 + -1) {
          puVar3 = (undefined4 *)*piVar7;
          piVar7 = piVar7 + -1;
          puVar2 = (undefined4 *)*piVar7;
          uVar8 = *puVar3;
          *puVar3 = *puVar2;
          *puVar2 = uVar8;
          puVar3[1] = puVar2[1];
        }
        puVar5 = (undefined4 *)*puVar5;
        local_30 = (int *)*puVar5;
        *puVar5 = uVar4;
        puVar5[1] = local_2c;
        FUN_414d7bdc(&local_30);
      }
    }
  }
  return;
}
