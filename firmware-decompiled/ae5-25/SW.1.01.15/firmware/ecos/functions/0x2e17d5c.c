// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dc98a0、FUN_ram_02dc98ec、FUN_ram_02e17c0c、FUN_ram_02e17cac，操作全局量 LAB_ram_02e17fb0、LAB_ram_02e17e3a，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e17d5c
// 地址：0x2e17d5c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e17d5c(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int extraout_a1;
  uint uVar4;
  int extraout_a1_00;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  char *pcVar11;
  uint uVar12;
  int unaff_gp;
  undefined8 uVar13;
  uint local_54;
  uint local_50;
  uint local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;

  uVar13 = FUN_ram_02dc98a0(*(undefined4 *)(param_1 + 0x68),param_2,0,0,0);
  *(undefined8 *)(param_1 + 0xc0) = uVar13;
  uVar13 = FUN_ram_02dc98a0(*(undefined4 *)(param_1 + 0x68),(int)((ulonglong)uVar13 >> 0x20),0,0,2);
  *(undefined8 *)(param_1 + 200) = uVar13;
  *(int *)(param_1 + 0xe0) = (int)uVar13 - *(int *)(param_1 + 0xc0);
  FUN_ram_02dc98a0(*(undefined4 *)(param_1 + 0x68),*(int *)(param_1 + 0xc0),0,0,0);
  if (extraout_a1 < 0) {
    return 0xffffffff;
  }
  pcVar11 = *(char **)(param_1 + 0x758);
  iVar2 = FUN_ram_02dc98ec(*(undefined4 *)(param_1 + 0x68),pcVar11,0x7800);
  if (iVar2 < 0) {
    return 0xffffffff;
  }
  uVar4 = *(uint *)(*(int *)(unaff_gp + 0x1f810) + *(int *)(unaff_gp + 0x1f814) * 0x20 + 8);
  cVar1 = *pcVar11;
  if ((uVar4 == 6) && (cVar1 == '\0')) {
    if (((pcVar11[1] == '\0') && (pcVar11[2] == '\x01')) && (pcVar11[3] == -0x46)) {
      return 0xffffffff;
    }
  }
  else {
    if (cVar1 == -1) {
      uVar6 = 0;
      if (pcVar11[1] == -2) {
LAB_ram_02e17fb0:
        uVar6 = 0x32;
      }
      uVar12 = 0;
      goto LAB_ram_02e17e3a;
    }
    if (cVar1 == -2) {
      if (pcVar11[1] == -1) goto LAB_ram_02e17fb0;
    }
    else if (((cVar1 == -0x11) && (pcVar11[1] == -0x45)) && (uVar6 = 0, pcVar11[2] == -0x41)) {
      uVar12 = 0x32;
      goto LAB_ram_02e17e3a;
    }
  }
  uVar6 = 0;
  uVar12 = uVar6;
LAB_ram_02e17e3a:
  uVar10 = 0;
  local_4c = 0;
  uVar8 = 0;
  local_54 = 0;
  uVar7 = 0;
  local_50 = 0;
  uVar9 = 0;
  do {
    if ((*(int *)(param_1 + 0xe0) <= (int)uVar9) ||
       (iVar2 = *(int *)(param_1 + 0xe0) - uVar9, 0x77ff < iVar2)) {
      iVar2 = 0x7800;
    }
    uVar5 = *(int *)(param_1 + 0xc0) + uVar9;
    FUN_ram_02dc98a0(*(undefined4 *)(param_1 + 0x68),uVar4,uVar5,
                     ((int)uVar9 >> 0x1f) + *(int *)(param_1 + 0xc4) + (uint)(uVar5 < uVar9),0);
    if ((extraout_a1_00 < 0) ||
       (iVar3 = FUN_ram_02dc98ec(*(undefined4 *)(param_1 + 0x68),pcVar11,iVar2), iVar3 < 0)) {
      return 0xffffffff;
    }
    uVar9 = uVar9 + iVar3;
    local_44 = 0;
    local_48 = 0;
    FUN_ram_02e17c0c(pcVar11,iVar3,&local_48,&local_44);
    local_50 = local_50 + local_48;
    local_34 = 0;
    local_38 = 0;
    local_3c = 0;
    local_40 = 0;
    uVar7 = uVar7 + local_44;
    FUN_ram_02e17cac(pcVar11,iVar3,&local_40,&local_3c,&local_38,&local_34);
    local_54 = local_54 + local_40;
    uVar8 = uVar8 + local_3c;
    uVar4 = local_4c + local_38;
    uVar10 = uVar10 + local_34;
  } while ((iVar2 == 0x7800) && (local_4c = uVar4, iVar3 == 0x7800));
  if ((5 < local_50) || (5 < uVar7)) {
    uVar6 = uVar6 + 0x1e;
  }
  if (uVar8 == 0) {
    uVar4 = 0x32;
  }
  else {
    if ((uVar4 == 0) || (5 < uVar8 / uVar4)) {
      uVar12 = uVar12 + 0x1e;
      uVar4 = 0;
    }
    else {
      uVar4 = 0x1e;
    }
    if ((local_54 != 0) && (uVar10 / local_54 < uVar10 / uVar8)) {
      uVar4 = uVar4 + 0x1e;
    }
  }
  if ((0x31 < uVar6) || (uVar12 < uVar6)) {
    if (uVar7 < local_50) {
      return 4;
    }
    return 3;
  }
  if ((uVar12 < 0x32) && (uVar12 <= uVar4)) {
    return 0;
  }
  return 2;
}
