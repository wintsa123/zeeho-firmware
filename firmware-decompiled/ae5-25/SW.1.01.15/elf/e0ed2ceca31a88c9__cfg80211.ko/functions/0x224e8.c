// 功能：实现 nl80211_new_station：初始化、分配或创建对象并建立所需关联；调用 __memzero、FUN_00017d5c、FUN_000222fc、FUN_0001e3c8、FUN_000215a0，操作全局量 LAB_000226d0、LAB_0002266a，按多分支选择处理路径，读写参数对象字段。
// 名称：nl80211_new_station
// 地址：0x224e8
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

uint nl80211_new_station(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined2 *puVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  undefined2 *local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  short local_50;
  char local_4c;
  byte local_4b;
  int local_48;
  int local_44;
  undefined2 local_38;
  undefined2 *local_34;
  char local_30;
  undefined1 local_1f;
  undefined1 local_1e;
  uint local_1c;

  piVar8 = *(int **)(param_2 + 0x18);
  iVar10 = *(int *)(param_2 + 0x1c);
  __memzero(&local_68,0x50);
  if (*(int *)(*piVar8 + 0x38) == 0) goto switchD_000225f2_caseD_5;
  iVar7 = *(int *)(param_2 + 0x14);
  iVar9 = *(int *)(iVar7 + 0x18);
  if (iVar9 == 0) {
    return 0xffffffea;
  }
  if (*(int *)(iVar7 + 0x48) == 0) {
    return 0xffffffea;
  }
  puVar5 = *(undefined2 **)(iVar7 + 0x4c);
  if (puVar5 == (undefined2 *)0x0) {
    return 0xffffffea;
  }
  if ((*(int *)(iVar7 + 0x40) == 0) && (*(int *)(iVar7 + 0x2d4) == 0)) {
    return 0xffffffea;
  }
  local_68 = puVar5 + 2;
  local_4c = (char)*puVar5 + -4;
  local_54 = (uint)*(ushort *)(*(int *)(iVar7 + 0x48) + 4);
  if (*(int *)(iVar7 + 0x390) == 0) {
    local_1c = (uint)(*(int *)(*(int *)(iVar10 + 0x1cc) + 4) == 9);
    iVar6 = *(int *)(iVar7 + 0x2d4);
  }
  else {
    local_1c = (uint)*(byte *)(*(int *)(iVar7 + 0x390) + 4);
    if (1 < local_1c) {
      return 0xffffffea;
    }
    iVar6 = *(int *)(iVar7 + 0x2d4);
  }
  if (iVar6 == 0) {
    iVar6 = *(int *)(iVar7 + 0x40);
  }
  local_50 = *(short *)(iVar6 + 4);
  if (0x7d6 < (ushort)(local_50 - 1U)) {
    return 0xffffffea;
  }
  if (*(int *)(iVar7 + 0x2ac) != 0) {
    local_38 = *(undefined2 *)(*(int *)(iVar7 + 0x2ac) + 4);
    local_58 = local_58 | 2;
  }
  puVar5 = *(undefined2 **)(iVar7 + 0x2b0);
  if (puVar5 != (undefined2 *)0x0) {
    local_34 = puVar5 + 2;
    local_30 = (char)*puVar5 + -4;
  }
  if (*(int *)(iVar7 + 0x7c) != 0) {
    local_48 = *(int *)(iVar7 + 0x7c) + 4;
  }
  if (*(int *)(iVar7 + 0x274) != 0) {
    local_44 = *(int *)(iVar7 + 0x274) + 4;
  }
  if (*(int *)(iVar7 + 0x308) != 0) {
    local_1e = 1;
    local_1f = *(undefined1 *)(*(int *)(iVar7 + 0x308) + 4);
  }
  if ((*(int *)(iVar7 + 100) != 0) &&
     (local_4b = *(byte *)(*(int *)(iVar7 + 100) + 4), 2 < local_4b)) {
    return 0xffffffea;
  }
  uVar4 = FUN_00017d5c(param_2,&local_68);
  if (uVar4 != 0) {
    return uVar4;
  }
  uVar4 = FUN_000222fc(param_2,&local_68);
  if (uVar4 != 0) {
    return uVar4;
  }
  iVar7 = FUN_0001e3c8(param_2,*(undefined4 *)(*(int *)(iVar10 + 0x1cc) + 4),&local_68);
  if (iVar7 != 0) {
    return 0xffffffea;
  }
  if ((local_5c & 8) != 0) {
    iVar7 = local_48;
    iVar6 = local_44;
    switch(*(undefined4 *)(*(int *)(iVar10 + 0x1cc) + 4)) {
    case 2:
    case 8:
      goto switchD_000225f2_caseD_2;
    case 3:
    case 4:
    case 9:
      iVar2 = local_48;
      iVar3 = local_44;
      if (-1 < piVar8[0x59] << 0x11) goto switchD_000225f2_caseD_3;
      goto LAB_000226d0;
    case 7:
      goto switchD_000225f2_caseD_7;
    }
    goto switchD_000225f2_caseD_5;
  }
  local_48 = 0;
  local_44 = 0;
  iVar2 = 0;
  iVar7 = 0;
  iVar3 = 0;
  iVar6 = 0;
  switch(*(undefined4 *)(*(int *)(iVar10 + 0x1cc) + 4)) {
  case 2:
  case 8:
switchD_000225f2_caseD_2:
    local_44 = iVar6;
    local_48 = iVar7;
    local_58 = local_58 & 0xfffffffe;
    if (((local_60 & 0xa0) != 0) || (-1 < (int)(local_5c << 0x19))) {
      return 0xffffffea;
    }
    if ((piVar8[0x59] & 0x18000U) == 0x18000) {
      local_60 = local_60 & 0xfffffffd;
      goto LAB_0002266a;
    }
  default:
switchD_000225f2_caseD_5:
    uVar4 = 0xffffffa1;
    break;
  case 3:
  case 4:
  case 9:
switchD_000225f2_caseD_3:
    local_44 = iVar3;
    local_48 = iVar2;
    local_58 = local_58 & 0xfffffffe;
LAB_000226d0:
    if ((int)(local_5c << 0x19) < 0) {
      return 0xffffffea;
    }
    if (*(int *)(*(int *)(param_2 + 0x14) + 0x2d4) != 0) {
      return 0xffffffea;
    }
    uVar4 = local_60 & 0xffffffbf;
    if (piVar8[0x5b] << 0x10 < 0) {
      uVar1 = local_60 & 0xa0;
      local_60 = uVar4;
      if (uVar1 == 0) goto LAB_000226f4;
    }
    else {
      if ((local_60 & 0xa0) != 0) {
        return 0xffffffea;
      }
LAB_000226f4:
      local_5c = local_5c | 0xa0;
      local_60 = uVar4 | 0xa0;
    }
    local_64 = FUN_000215a0(param_2,piVar8);
    if (0xfffff000 < local_64) {
      return local_64;
    }
    goto LAB_0002266a;
  case 7:
switchD_000225f2_caseD_7:
    local_58 = local_58 & 0xfffffffe;
    if ((local_5c & 0x40) != 0 || (local_60 & 0x80) != 0) {
      return 0xffffffea;
    }
    if (*(int *)(*(int *)(param_2 + 0x14) + 0x2d4) != 0) {
      return 0xffffffea;
    }
LAB_0002266a:
    uVar4 = (**(code **)(*piVar8 + 0x38))(piVar8 + 0x50,iVar10,iVar9 + 4,&local_68);
    if (local_64 != 0) {
      disableIRQinterrupts();
      **(int **)(local_64 + 0x29c) = **(int **)(local_64 + 0x29c) + -1;
      return uVar4;
    }
  }
  return uVar4;
}
