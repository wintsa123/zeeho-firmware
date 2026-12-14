// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4187a980、FUN_4187a95e、FUN_4187a96c、FUN_41878700，操作全局量 LAB_4187b902，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4187b8a2
// 地址：0x4187b8a2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4187b8a2(int param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int local_2c;
  undefined1 auStack_28 [4];
  int local_24;
  int local_20;
  int local_1c;

  piVar5 = *(int **)(param_1 + 0x80);
  iVar1 = FUN_4187a980(*param_2);
  if (iVar1 == 0) {
    FUN_4187a95e(auStack_28,*param_2);
    FUN_4187a96c(&local_20,*param_2);
    local_2c = local_24;
    iVar1 = *piVar5 + param_2[1] * 0x24 + *(int *)(*piVar5 + 0xc);
    piVar7 = &local_2c;
    if (local_24 < *(int *)(iVar1 + 4)) {
      piVar7 = (int *)(iVar1 + 4);
    }
    iVar1 = FUN_41878700(piVar5);
    iVar6 = param_2[1];
    iVar4 = *piVar5;
    local_2c = local_1c;
    *(int *)(iVar1 + 4) = *piVar7;
    iVar4 = iVar4 + iVar6 * 0x24 + *(int *)(iVar4 + 0xc);
    if (*(int *)(iVar4 + 0xc) <= local_1c) {
      piVar7 = &local_2c;
      goto LAB_4187b902;
    }
  }
  else {
    iVar1 = (**(code **)(*(int *)*param_2 + 0x28))((int *)*param_2,param_3);
    iVar6 = *piVar5 + param_2[1] * 0x24 + *(int *)(*piVar5 + 0xc);
    piVar7 = &local_20;
    if (iVar1 < *(int *)(iVar6 + 4)) {
      piVar7 = (int *)(iVar6 + 4);
    }
    local_20 = iVar1;
    iVar6 = FUN_41878700(piVar5);
    iVar2 = param_2[1];
    iVar4 = *piVar5;
    iVar3 = *(int *)(iVar4 + 0xc);
    *(int *)(iVar6 + 4) = *piVar7;
    iVar4 = iVar4 + iVar2 * 0x24 + iVar3;
    if (*(int *)(iVar4 + 0xc) <= iVar1) {
      piVar7 = &local_20;
      goto LAB_4187b902;
    }
  }
  piVar7 = (int *)(iVar4 + 0xc);
LAB_4187b902:
  iVar1 = FUN_41878700(piVar5);
  *(int *)(iVar1 + 0xc) = *piVar7;
  return;
}
