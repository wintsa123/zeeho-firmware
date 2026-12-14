// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000168c0、direct_messages_bug、dfb_unsafe_region_intersect、FUN_000125ac、dfb_updates_add，使用字符串 "dfb_region_from_rotated"，并访问全局量 LAB_00014132，根据条件分支处理。
// 名称：FUN_000140b0
// 地址：0x140b0
// 组件：libdirectfbwm_default.so
// 反编译器：Ghidra 12.2

undefined4
FUN_000140b0(int param_1,int param_2,uint *param_3,undefined4 param_4,char param_5,char param_6,
            char param_7)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  bool bVar15;
  uint local_44;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  if ((((*(int *)(param_1 + 0xb4) << 0x1d < 0) || (*(int *)(param_1 + 200) < 1)) ||
      (*(int *)(param_1 + 0xb0) << 0x1c < 0)) && (param_6 == '\0')) {
    return 0;
  }
  iVar11 = *(int *)(param_2 + 4);
  if (*(char *)(iVar11 + 0xa8) != '\0') {
    return 0;
  }
  iVar4 = *(int *)(param_1 + 0xc0);
  iVar14 = *(int *)(param_1 + 0xc4);
  if (param_3 == (uint *)0x0) {
    uVar12 = iVar4 - 1;
    uVar7 = 0;
    local_44 = 0;
    uVar5 = iVar14 - 1;
  }
  else if ((param_7 == '\0') || (-1 < *(int *)(param_1 + 0xd0) << 0xf)) {
    local_44 = *param_3;
    uVar7 = param_3[1];
    uVar12 = param_3[2];
    uVar5 = param_3[3];
  }
  else {
    iVar2 = *(int *)(*(int *)(param_1 + 0x160) + 0xd0);
    iVar10 = *(int *)(*(int *)(param_1 + 0x160) + 0xd4);
    if (iVar2 < iVar4) {
      local_44 = FUN_000168c0(iVar4 * (*param_3 - 1),iVar2);
      uVar12 = FUN_000168c0(param_3[2] * iVar4 + iVar4,iVar2);
    }
    else {
      iVar1 = FUN_000168c0(*param_3 * iVar4,iVar2);
      local_44 = iVar1 - 1;
      iVar2 = FUN_000168c0(param_3[2] * iVar4,iVar2);
      uVar12 = iVar2 + 1;
    }
    if (iVar10 < iVar14) {
      uVar7 = FUN_000168c0(iVar14 * (param_3[1] - 1),iVar10);
      uVar6 = FUN_000168c0(param_3[3] * iVar14 + iVar14,iVar10);
    }
    else {
      iVar2 = FUN_000168c0(param_3[1] * iVar14,iVar10);
      uVar7 = iVar2 - 1;
      iVar2 = FUN_000168c0(param_3[3] * iVar14,iVar10);
      uVar6 = iVar2 + 1;
    }
    uVar7 = uVar7 & ~((int)uVar7 >> 0x1f);
    if ((int)(iVar4 - 1U) <= (int)uVar12) {
      uVar12 = iVar4 - 1U;
    }
    local_44 = local_44 & ~((int)local_44 >> 0x1f);
    uVar5 = iVar14 - 1U;
    if ((int)uVar6 <= (int)(iVar14 - 1U)) {
      uVar5 = uVar6;
    }
  }
  iVar2 = *(int *)(param_1 + 0x148);
  if (iVar2 == 0xb4) {
    uVar13 = (iVar4 - local_44) - 1;
    uVar6 = (iVar14 - uVar7) - 1;
    uVar9 = (iVar4 - uVar12) - 1;
    uVar8 = (iVar14 - uVar5) - 1;
    goto LAB_00014132;
  }
  uVar6 = uVar5;
  uVar8 = uVar7;
  uVar9 = local_44;
  uVar13 = uVar12;
  if (iVar2 < 0xb5) {
    if (iVar2 == 0) goto LAB_00014132;
    if (iVar2 == 0x5a) {
      uVar6 = (iVar4 - local_44) - 1;
      uVar8 = (iVar4 - uVar12) - 1;
      uVar9 = uVar7;
      uVar13 = uVar5;
      goto LAB_00014132;
    }
  }
  else if (iVar2 == 0x10e) {
    uVar13 = (iVar14 - uVar7) - 1;
    uVar9 = (iVar14 - uVar5) - 1;
    uVar6 = uVar12;
    uVar8 = local_44;
    goto LAB_00014132;
  }
  if (-1 < *direct_config << 0x1c) {
    direct_messages_bug("dfb_region_from_rotated","../../include/directfb_util.h",0x2c4,
                        "invalid rotation %d",iVar2);
  }
LAB_00014132:
  local_38 = *(int *)(param_1 + 0xb8) + uVar9;
  local_30 = *(int *)(param_1 + 0xb8) + uVar13;
  local_34 = uVar8 + *(int *)(param_1 + 0xbc);
  local_2c = uVar6 + *(int *)(param_1 + 0xbc);
  iVar4 = dfb_unsafe_region_intersect
                    (&local_38,0,0,*(int *)(iVar11 + 0x14) + -1,*(int *)(iVar11 + 0x18) + -1);
  if (iVar4 == 0) {
    return 0;
  }
  if (param_5 == '\0') {
    iVar4 = *(int *)(param_2 + 0x208);
    iVar14 = iVar4 + -1;
    if (-1 < iVar14) {
      piVar3 = (int *)(*(int *)(param_2 + 0x204) + iVar4 * 4);
      iVar2 = iVar14;
      do {
        piVar3 = piVar3 + -1;
        if (param_1 == *piVar3) {
          if (0 < iVar4) {
            FUN_000125ac(iVar11,param_2,&local_38,param_4,iVar14,iVar2);
            return 0;
          }
          break;
        }
        bVar15 = iVar2 != 0;
        iVar2 = iVar2 + -1;
      } while (bVar15);
    }
  }
  dfb_updates_add(param_2 + 8,&local_38);
  return 0;
}
