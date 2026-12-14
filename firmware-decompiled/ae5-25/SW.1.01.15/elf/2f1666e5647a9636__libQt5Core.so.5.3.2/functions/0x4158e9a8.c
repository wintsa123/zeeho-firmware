// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4158df06、FUN_414d7bdc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4158e9a8
// 地址：0x4158e9a8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4158e9a8(int *param_1,int param_2,int param_3,int *param_4,code *param_5)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int local_34;
  int local_30;
  int local_2c;

  iVar6 = param_2;
  while (iVar7 = *param_1, iVar6 < (param_3 + -1) / 2) {
    iVar8 = (iVar6 + 1) * 2;
    local_34 = iVar7 + (iVar6 + 1) * 8;
    iVar2 = iVar8 + -1;
    local_30 = iVar7 + iVar2 * 4;
    iVar7 = FUN_4158df06(param_5,&local_34,&local_30);
    if (iVar7 != 0) {
      iVar8 = iVar2;
    }
    puVar3 = *(undefined4 **)(*param_1 + iVar6 * 4);
    puVar1 = *(undefined4 **)(*param_1 + iVar8 * 4);
    uVar5 = *puVar3;
    *puVar3 = *puVar1;
    *puVar1 = uVar5;
    puVar3[1] = puVar1[1];
    iVar6 = iVar8;
  }
  if ((-1 < param_3 << 0x1f) && (iVar6 == (param_3 + -2) / 2)) {
    puVar3 = *(undefined4 **)(iVar7 + iVar6 * 4);
    iVar6 = iVar6 * 2 + 1;
    puVar1 = *(undefined4 **)(iVar7 + iVar6 * 4);
    uVar5 = *puVar3;
    *puVar3 = *puVar1;
    *puVar1 = uVar5;
    puVar3[1] = puVar1[1];
  }
  local_30 = *param_4;
  iVar8 = (iVar6 + -1) - (iVar6 + -1 >> 0x1f);
  *param_4 = (int)QArrayData::shared_null;
  local_2c = param_4[1];
  while (iVar2 = iVar8 >> 1, param_2 < iVar6) {
    iVar8 = (*param_5)(*(undefined4 *)(iVar7 + iVar2 * 4),&local_30);
    puVar1 = *(undefined4 **)(iVar7 + iVar6 * 4);
    uVar5 = *puVar1;
    if (iVar8 == 0) break;
    puVar3 = *(undefined4 **)(iVar7 + iVar2 * 4);
    *puVar1 = *puVar3;
    *puVar3 = uVar5;
    puVar1[1] = puVar3[1];
    iVar8 = (iVar2 + -1) - (iVar2 + -1 >> 0x1f);
    iVar6 = iVar2;
  }
  piVar4 = *(int **)(iVar7 + iVar6 * 4);
  iVar6 = *piVar4;
  *piVar4 = local_30;
  piVar4[1] = local_2c;
  local_30 = iVar6;
  FUN_414d7bdc(&local_30);
  return;
}
