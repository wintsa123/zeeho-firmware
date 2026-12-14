// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0006b070
// 地址：0x6b070
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0006b070(undefined4 *param_1,uint param_2)

{
  uint uVar1;
  void *pvVar2;
  void *pvVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;

  uVar1 = (param_2 >> 7) + 3;
  iVar6 = (param_2 >> 7) + 1;
  if (uVar1 < 8) {
    uVar1 = 8;
  }
  param_1[1] = uVar1;
  pvVar2 = operator_new(uVar1 << 2);
  *param_1 = pvVar2;
  uVar1 = (uint)(param_1[1] - iVar6) >> 1;
  puVar8 = (undefined4 *)((int)pvVar2 + uVar1 * 4);
  puVar7 = puVar8 + iVar6;
  for (puVar5 = puVar8; puVar5 < puVar7; puVar5 = puVar5 + 1) {
    pvVar3 = operator_new(0x200);
    *puVar5 = pvVar3;
  }
  param_1[5] = puVar8;
  iVar6 = *(int *)((int)pvVar2 + uVar1 * 4);
  param_1[9] = puVar7 + -1;
  param_1[3] = iVar6;
  param_1[4] = iVar6 + 0x200;
  iVar4 = puVar7[-1];
  param_1[2] = iVar6;
  param_1[7] = iVar4;
  param_1[8] = iVar4 + 0x200;
  param_1[6] = iVar4 + (param_2 & 0x7f) * 4;
  return;
}
