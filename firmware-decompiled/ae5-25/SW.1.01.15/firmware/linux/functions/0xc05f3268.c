// 功能：ondemand 的周期调频工作函数：检查 dbs 标志与负载采样，通过 dbs_update 判断是否调整频率并调用 __cpufreq_driver_target 设置新目标。
// 名称：od_dbs_timer
// 地址：0xc05f3268
// 组件：Linux
// 反编译器：Ghidra 12.2

int od_dbs_timer(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined4 extraout_r3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  bool bVar10;

  iVar5 = *(int *)(param_1 + 0x44);
  bVar1 = *(byte *)(iVar5 + 100);
  iVar6 = *(int *)(iVar5 + 0x40);
  *(byte *)(iVar5 + 100) = bVar1 & 0xfe;
  if (((bVar1 & 1) != 0) &&
     (bVar10 = *(int *)(iVar5 + 0x18) == 0, (int)(uint)bVar10 <= *(int *)(iVar5 + 0x1c))) {
    __cpufreq_driver_target
              (param_1,*(undefined4 *)(iVar5 + 0x58),bVar1 & 1,*(int *)(iVar5 + 0x1c) - (uint)bVar10
               ,param_4);
    return *(int *)(iVar5 + 0x5c);
  }
  iVar7 = *(int *)(param_1 + 0x44);
  iVar9 = *(int *)(iVar7 + 0x40);
  piVar8 = *(int **)(iVar9 + 0x3c);
  uVar2 = dbs_update(param_1);
  *(undefined4 *)(iVar7 + 0x58) = 0;
  if (*(uint *)(iVar9 + 0x50) < uVar2) {
    uVar2 = *(uint *)(param_1 + 0x28);
    bVar10 = *(uint *)(param_1 + 0x2c) < uVar2;
    if (bVar10) {
      *(undefined4 *)(iVar7 + 0x4c) = *(undefined4 *)(iVar9 + 0x4c);
    }
    if (bVar10) {
      uVar2 = *(uint *)(param_1 + 0x28);
    }
    piVar8 = *(int **)(*(int *)(*(int *)(param_1 + 0x44) + 0x40) + 0x3c);
    if (*piVar8 == 0) {
      iVar7 = 0;
      if (*(uint *)(param_1 + 0x2c) == uVar2) goto LAB_c05f32f0;
    }
    else {
      uVar2 = (*(code *)PTR_generic_powersave_bias_target_1_c082c490)(param_1,uVar2,1);
      iVar7 = *piVar8;
    }
    __cpufreq_driver_target(param_1,uVar2,iVar7 == 0);
    iVar7 = *(int *)(iVar5 + 0x58);
  }
  else {
    iVar9 = *(int *)(param_1 + 0x1c);
    iVar3 = *(int *)(param_1 + 0x18);
    *(undefined4 *)(iVar7 + 0x4c) = 1;
    iVar9 = iVar9 + (uVar2 * (iVar3 - iVar9)) / 100;
    uVar4 = 0;
    if (*piVar8 != 0) {
      iVar9 = (*(code *)PTR_generic_powersave_bias_target_1_c082c490)(param_1,iVar9);
      uVar4 = extraout_r3;
    }
    __cpufreq_driver_target(param_1,iVar9,2,uVar4,param_4);
LAB_c05f32f0:
    iVar7 = *(int *)(iVar5 + 0x58);
  }
  if (iVar7 == 0) {
    return *(int *)(iVar5 + 0x4c) * *(int *)(iVar6 + 0x48);
  }
  *(byte *)(iVar5 + 100) = *(byte *)(iVar5 + 100) | 1;
  return *(int *)(iVar5 + 0x60);
}
