// 功能：更新 PM QoS 请求类型的 flags：根据目标约束与默认值关系比较，返回需要下发的标志变化（用于通知链聚合）。
// 名称：pm_qos_update_flags
// 地址：0xc043bd88
// 组件：Linux
// 反编译器：Ghidra 12.2

bool pm_qos_update_flags(int *param_1,int *param_2,int param_3,uint param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;

  disableIRQinterrupts();
  if (param_1 == (int *)*param_1) {
    iVar5 = 0;
  }
  else {
    iVar5 = param_1[2];
  }
  if (param_3 == 1) {
    piVar3 = (int *)param_2[1];
    iVar1 = *param_2;
    *(int **)(iVar1 + 4) = piVar3;
    *piVar3 = iVar1;
    uVar4 = 0;
    *param_2 = 0x100;
    param_2[1] = 0x200;
    for (piVar3 = (int *)*param_1; param_1 != piVar3; piVar3 = (int *)*piVar3) {
      uVar4 = uVar4 | piVar3[2];
    }
    param_1[2] = uVar4;
LAB_c043bde4:
    *param_2 = (int)param_2;
    param_2[1] = (int)param_2;
    param_2[2] = param_4;
    puVar2 = (undefined4 *)param_1[1];
    param_1[1] = (int)param_2;
    *param_2 = (int)param_1;
    param_2[1] = (int)puVar2;
    *puVar2 = param_2;
    param_4 = param_1[2] | param_4;
  }
  else {
    if (param_3 != 2) {
      if (param_3 != 0) goto LAB_c043bda4;
      goto LAB_c043bde4;
    }
    piVar3 = (int *)param_2[1];
    iVar1 = *param_2;
    *(int **)(iVar1 + 4) = piVar3;
    *piVar3 = iVar1;
    param_4 = 0;
    *param_2 = 0x100;
    param_2[1] = 0x200;
    for (piVar3 = (int *)*param_1; param_1 != piVar3; piVar3 = (int *)*piVar3) {
      param_4 = param_4 | piVar3[2];
    }
  }
  param_1[2] = param_4;
LAB_c043bda4:
  if (param_1 == (int *)*param_1) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_1[2];
  }
  return iVar5 != iVar1;
}
