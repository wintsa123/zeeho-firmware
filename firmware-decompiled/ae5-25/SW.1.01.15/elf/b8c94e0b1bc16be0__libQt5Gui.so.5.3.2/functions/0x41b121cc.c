// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b1000e、FUN_41adc2cc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b121cc
// 地址：0x41b121cc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b121cc(int *param_1,int param_2,int param_3,uint *param_4)

{
  undefined4 *puVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  undefined8 uVar11;
  int local_34;
  uint local_30;
  uint local_2c [2];

  puVar2 = &local_30;
  iVar7 = param_2;
  while (iVar8 = *param_1, iVar7 < (param_3 + -1) / 2) {
    iVar10 = (iVar7 + 1) * 2;
    local_34 = iVar8 + (iVar7 + 1) * 8;
    iVar4 = iVar10 + -1;
    local_30 = iVar8 + iVar4 * 4;
    uVar11 = FUN_41b1000e(&local_34);
    puVar2 = (uint *)((ulonglong)uVar11 >> 0x20);
    puVar6 = *(undefined4 **)(iVar8 + iVar7 * 4);
    iVar7 = iVar10;
    if ((int)uVar11 != 0) {
      iVar7 = iVar4;
    }
    puVar1 = *(undefined4 **)(iVar8 + iVar7 * 4);
    uVar9 = puVar6[1];
    *puVar6 = *puVar1;
    puVar6[1] = puVar1[1];
    puVar1[1] = uVar9;
  }
  if ((-1 < param_3 << 0x1f) && (iVar7 == (param_3 + -2) / 2)) {
    puVar6 = *(undefined4 **)(iVar8 + iVar7 * 4);
    iVar7 = iVar7 * 2 + 1;
    puVar1 = *(undefined4 **)(iVar8 + iVar7 * 4);
    uVar9 = puVar6[1];
    *puVar6 = *puVar1;
    puVar2 = (uint *)puVar1[1];
    puVar6[1] = puVar2;
    puVar1[1] = uVar9;
  }
  local_30 = *param_4;
  uVar5 = param_4[1];
  param_4[1] = (uint)&QArrayData::shared_null;
  iVar4 = (iVar7 + -1) - (iVar7 + -1 >> 0x1f);
  while( true ) {
    iVar10 = iVar4 >> 1;
    puVar3 = *(uint **)(iVar8 + iVar7 * 4);
    local_2c[0] = puVar3[1];
    if (iVar7 <= param_2) break;
    puVar2 = *(uint **)(iVar8 + iVar10 * 4);
    if (local_30 <= *puVar2) break;
    *puVar3 = *puVar2;
    puVar3[1] = puVar2[1];
    puVar2[1] = local_2c[0];
    iVar4 = (iVar10 + -1) - (iVar10 + -1 >> 0x1f);
    iVar7 = iVar10;
  }
  *puVar3 = local_30;
  puVar3[1] = uVar5;
  FUN_41adc2cc(local_2c,puVar2);
  return;
}
