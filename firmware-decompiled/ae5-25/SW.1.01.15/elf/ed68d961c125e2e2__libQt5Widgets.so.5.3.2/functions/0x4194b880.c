// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41948a44，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4194b880
// 地址：0x4194b880
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4194b880(int param_1,int param_2,int param_3,int param_4,int param_5,code *param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int local_38;
  int iStack_34;
  int iStack_30;

  iVar7 = param_2;
  local_38 = param_1;
  iStack_34 = param_2;
  iStack_30 = param_3;
  while (iVar5 = iVar7 * 8, iVar7 < (param_3 + -1) / 2) {
    iVar1 = iVar7 + 1;
    iVar7 = iVar1 * 2;
    iVar1 = FUN_41948a44(param_6,param_1 + iVar1 * 0x10,param_1 + (iVar1 * 2 + 0x1fffffff) * 8);
    if (iVar1 != 0) {
      iVar7 = iVar7 + -1;
    }
    puVar4 = (undefined4 *)(param_1 + iVar7 * 8);
    puVar3 = (undefined4 *)(param_1 + iVar5);
    uVar2 = puVar4[1];
    *puVar3 = *puVar4;
    puVar3[1] = uVar2;
  }
  if ((-1 < param_3 << 0x1f) && (iVar7 == (param_3 + -2) / 2)) {
    puVar3 = (undefined4 *)(param_1 + iVar5);
    iVar5 = param_1 + (iVar7 + 1) * 0x10;
    iVar7 = (iVar7 + 1) * 2 + -1;
    uVar2 = *(undefined4 *)(iVar5 + -4);
    *puVar3 = *(undefined4 *)(iVar5 + -8);
    puVar3[1] = uVar2;
  }
  iVar5 = (iVar7 + -1) - (iVar7 + -1 >> 0x1f);
  iStack_34 = param_5;
  local_38 = param_4;
  while( true ) {
    iVar1 = iVar5 >> 1;
    piVar6 = (int *)(param_1 + iVar7 * 8);
    if (iVar7 <= param_2) break;
    piVar8 = (int *)(param_1 + iVar1 * 8);
    iVar7 = (*param_6)(piVar8,&local_38);
    if (iVar7 == 0) break;
    iVar7 = piVar8[1];
    iVar5 = (iVar1 + -1) - (iVar1 + -1 >> 0x1f);
    *piVar6 = *piVar8;
    piVar6[1] = iVar7;
    iVar7 = iVar1;
  }
  *piVar6 = local_38;
  piVar6[1] = iStack_34;
  return;
}
