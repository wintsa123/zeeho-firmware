// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00011de8、FUN_00011f80、malloc、FUN_00011cdc、free，操作全局量 DAT_000d18d4、DAT_0004187c，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_0001fbd4
// 地址：0x1fbd4
// 组件：unzip
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0001fbd4(int *param_1,undefined4 *param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  int local_84;
  int local_80;
  int *local_7c;
  int local_78;
  int *local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  int *local_5c;
  int *local_58;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  int local_38;
  int local_34 [4];

  DAT_000d18d4 = 0;
  local_64 = 1;
  local_7c = (int *)0x0;
  local_44 = 0;
  local_40 = 0;
  local_70 = (int *)0x0;
  iVar10 = 0;
  local_3c = 0;
  local_84 = 0;
  local_38 = 0;
  local_5c = (int *)0x0;
  local_34[0] = 0;
  local_58 = (int *)0x0;
  local_34[1] = 0;
  local_80 = 0;
  local_34[2] = 0;
  local_48 = FUN_00011de8(*param_2,0);
  local_6c = 1;
  DAT_0004187c = 0;
  local_78 = 0;
  local_40 = 0;
  bVar3 = false;
  bVar2 = false;
  _DAT_00041868 = 0;
  local_68 = 0;
  local_60 = 0;
switchD_0001fc8e_caseD_5a:
  while (uVar4 = FUN_00011f80(2,&local_48,&local_44,&local_40,&local_3c,&local_38,local_34,
                              local_34 + 1,local_34 + 2,0), uVar4 != 0) {
    if (uVar4 == 0xfffd) {
      return 10;
    }
    if (uVar4 < 0x7b) {
      if (uVar4 < 0x31) goto switchD_0001fc8e_caseD_33;
      goto code_r0x0001fc8c;
    }
    if (uVar4 == 0x103) {
      *param_1 = -1;
      local_78 = -3;
    }
    else {
      if (uVar4 != 0xffff) goto switchD_0001fc8e_caseD_33;
      if (DAT_000d18d4 == 0) {
        DAT_000d18d4 = local_38;
      }
      else {
        if (local_80 == 0) {
          local_5c = malloc(8);
          if (local_5c == (int *)0x0) goto LAB_00020158;
          *local_5c = local_38;
          local_5c[1] = 0;
          local_58 = local_5c;
        }
        else {
          piVar5 = malloc(8);
          if (piVar5 == (int *)0x0) goto LAB_00020158;
          local_5c[1] = (int)piVar5;
          *piVar5 = local_38;
          piVar5[1] = 0;
          local_5c = piVar5;
        }
        local_80 = local_80 + 1;
      }
    }
  }
  if (local_78 == -3) {
    FUN_00011cdc(local_48);
    return 0;
  }
  if (local_80 != 0) {
    puVar8 = malloc((local_80 + 1) * 4);
    DAT_00041894 = puVar8;
    if (puVar8 == (undefined4 *)0x0) goto LAB_00020158;
    iVar9 = 0;
    if (local_58 != (int *)0x0) {
      do {
        piVar5 = (int *)local_58[1];
        DAT_00041894[iVar9] = *local_58;
        iVar9 = iVar9 + 1;
        free(local_58);
        local_58 = piVar5;
      } while (piVar5 != (int *)0x0);
      puVar8 = DAT_00041894 + iVar9;
    }
    *puVar8 = 0;
    _DAT_00041868 = CONCAT44(DAT_0004186c,local_80);
  }
  if (local_84 == 0) {
    DAT_00041870 = (uint)(local_80 == 0);
  }
  else {
    puVar8 = malloc((local_84 + 1) * 4);
    DAT_00041898 = puVar8;
    if (puVar8 == (undefined4 *)0x0) {
LAB_00020158:
      DAT_000c18b0._0_1_ = 'e';
      DAT_000c18b0._1_1_ = 'n';
      DAT_000c18b0._2_1_ = 'v';
      DAT_000c18b0._3_1_ = 'a';
      DAT_000c18b4._0_1_ = 'r';
      DAT_000c18b4._1_1_ = 'g';
      DAT_000c18b4._2_1_ = 's';
      DAT_000c18b4._3_1_ = ':';
      DAT_000c18b8._0_1_ = ' ';
      DAT_000c18b8._1_1_ = ' ';
      DAT_000c18b8._2_1_ = 'c';
      DAT_000c18b8._3_1_ = 'a';
      DAT_000c18bc._0_1_ = 'n';
      DAT_000c18bc._1_1_ = 'n';
      DAT_000c18bc._2_1_ = 'o';
      DAT_000c18bc._3_1_ = 't';
      DAT_000c18c0._0_1_ = ' ';
      DAT_000c18c0._1_1_ = 'g';
      DAT_000c18c0._2_1_ = 'e';
      DAT_000c18c0._3_1_ = 't';
      DAT_000c18c4._0_1_ = ' ';
      DAT_000c18c4._1_1_ = 'm';
      DAT_000c18c4._2_1_ = 'e';
      DAT_000c18c4._3_1_ = 'm';
      DAT_000c18c8._0_1_ = 'o';
      DAT_000c18c8._1_1_ = 'r';
      DAT_000c18c8._2_1_ = 'y';
      DAT_000c18c8._3_1_ = ' ';
      DAT_000c18cc._0_1_ = 'f';
      DAT_000c18cc._1_1_ = 'o';
      DAT_000c18cc._2_1_ = 'r';
      DAT_000c18cc._3_1_ = ' ';
      DAT_000c18d0._0_1_ = 'a';
      DAT_000c18d0._1_1_ = 'r';
      DAT_000c18d0._2_1_ = 'g';
      DAT_000c18d0._3_1_ = 'u';
      DAT_000c18d4._0_1_ = 'm';
      DAT_000c18d4._1_1_ = 'e';
      DAT_000c18d4._2_1_ = 'n';
      DAT_000c18d4._3_1_ = 't';
      DAT_000c18d8._0_2_ = 0x73;
      (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,0x29,0x401);
      return 4;
    }
    iVar9 = 0;
    if (local_70 != (int *)0x0) {
      do {
        piVar5 = (int *)local_70[1];
        DAT_00041898[iVar9] = *local_70;
        iVar9 = iVar9 + 1;
        free(local_70);
        local_70 = piVar5;
      } while (piVar5 != (int *)0x0);
      puVar8 = DAT_00041898 + iVar9;
    }
    DAT_00041870 = 0;
    *puVar8 = 0;
    _DAT_00041868 = CONCAT44(local_84,_DAT_00041868);
  }
  iVar6 = FUN_00011df0(local_48);
  iVar9 = iVar10;
  if (DAT_000d18d4 == 0) {
    iVar9 = 1;
  }
  if (iVar9 != 0) {
    *param_1 = -1;
    *param_2 = local_48;
    uVar7 = FUN_00011b38(iVar10);
    return uVar7;
  }
  if ((DAT_00041850 != 0) && (iVar10 = isatty(1), iVar10 == 0)) {
    DAT_00041850 = 0;
  }
  if (DAT_00041810 < 0) {
LAB_0001ff8c:
    DAT_00041810 = 3;
switchD_00020000_caseD_3:
    bVar1 = 0 < iVar6;
    if (!bVar2 && bVar1) {
      local_6c = 0;
    }
    DAT_00041804 = local_6c;
    local_68 = local_64;
    if ((!bVar2 && bVar1 || bVar1) && !bVar3) {
      local_68 = 0;
    }
  }
  else {
    if (0 < iVar6) {
      if (DAT_00041810 != 0) {
        switch(DAT_00041810) {
        case 1:
          goto switchD_00020000_caseD_1;
        case 2:
          goto switchD_00020000_caseD_2;
        case 3:
        case 4:
        case 5:
          goto switchD_00020000_caseD_3;
        default:
          goto switchD_00020000_caseD_6;
        case 10:
          goto switchD_00020000_caseD_a;
        }
      }
      goto LAB_0001ff8c;
    }
    switch(DAT_00041810) {
    case 0:
    case 2:
switchD_00020000_caseD_2:
      DAT_00041804 = local_60;
      DAT_00041824 = local_68;
      goto switchD_00020000_caseD_6;
    case 1:
switchD_00020000_caseD_1:
      DAT_00041804 = 0;
      DAT_00041824 = 0;
      DAT_00041844 = 0;
      goto switchD_00020000_caseD_6;
    case 3:
    case 4:
    case 5:
      DAT_00041804 = local_6c;
      local_68 = local_64;
      break;
    default:
      goto switchD_00020000_caseD_6;
    case 10:
switchD_00020000_caseD_a:
      DAT_00041804 = local_6c;
    }
  }
  DAT_00041824 = local_68;
switchD_00020000_caseD_6:
  *param_1 = iVar6;
  *param_2 = local_48;
  return 0;
code_r0x0001fc8c:
  switch(uVar4) {
  case 0x31:
    if (local_34[0] == 0) {
      DAT_00041810 = 1;
      goto switchD_0001fc8e_caseD_5a;
    }
    break;
  case 0x32:
    if (local_34[0] == 0) {
      DAT_00041810 = 2;
      goto switchD_0001fc8e_caseD_5a;
    }
    break;
  default:
switchD_0001fc8e_caseD_33:
    iVar10 = 1;
    goto switchD_0001fc8e_caseD_5a;
  case 0x43:
    DAT_000417f8 = (uint)(local_34[0] == 0);
    goto switchD_0001fc8e_caseD_5a;
  case 0x4d:
    DAT_00041850 = (uint)(local_34[0] == 0);
    goto switchD_0001fc8e_caseD_5a;
  case 0x54:
    DAT_00041828 = (uint)(local_34[0] == 0);
    goto switchD_0001fc8e_caseD_5a;
  case 0x55:
    if (local_34[0] == 0) {
      DAT_00041830 = DAT_00041830 + 1;
    }
    else {
      if (DAT_00041830 < 1) {
        DAT_00041830 = 1;
      }
      DAT_00041830 = DAT_00041830 + -1;
    }
  case 0x5a:
    goto switchD_0001fc8e_caseD_5a;
  case 0x68:
    if (local_34[0] == 0) {
      if (DAT_00041810 == -1) {
        DAT_00041810 = local_34[0];
        bVar2 = true;
        local_60 = 1;
        local_6c = 1;
      }
      else {
        bVar2 = true;
        local_60 = 1;
        local_6c = 1;
      }
    }
    else {
      local_60 = 0;
      local_6c = 0;
    }
    goto switchD_0001fc8e_caseD_5a;
  case 0x6c:
    if (local_34[0] == 0) {
      DAT_00041810 = 5;
      goto switchD_0001fc8e_caseD_5a;
    }
    break;
  case 0x6d:
    if (local_34[0] == 0) {
      DAT_00041810 = 4;
      goto switchD_0001fc8e_caseD_5a;
    }
    break;
  case 0x73:
    if (local_34[0] == 0) {
      DAT_00041810 = 3;
      goto switchD_0001fc8e_caseD_5a;
    }
    break;
  case 0x74:
    if (local_34[0] == 0) {
      if (DAT_00041810 == -1) {
        DAT_00041810 = local_34[0];
        bVar3 = true;
        local_68 = 1;
        local_64 = 1;
      }
      else {
        bVar3 = true;
        local_68 = 1;
        local_64 = 1;
      }
    }
    else {
      local_68 = 0;
      local_64 = 0;
    }
    goto switchD_0001fc8e_caseD_5a;
  case 0x76:
    if (local_34[0] == 0) {
      DAT_00041810 = 10;
      goto switchD_0001fc8e_caseD_5a;
    }
    break;
  case 0x78:
    if (local_84 == 0) {
      local_70 = malloc(8);
      if (local_70 == (int *)0x0) goto LAB_00020158;
      *local_70 = local_38;
      local_70[1] = 0;
      local_7c = local_70;
    }
    else {
      piVar5 = malloc(8);
      if (piVar5 == (int *)0x0) goto LAB_00020158;
      local_7c[1] = (int)piVar5;
      *piVar5 = local_38;
      piVar5[1] = 0;
      local_7c = piVar5;
    }
    local_84 = local_84 + 1;
  case 0x7a:
    DAT_00041844 = (uint)(local_34[0] == 0);
    goto switchD_0001fc8e_caseD_5a;
  }
  DAT_00041810 = -2;
  goto switchD_0001fc8e_caseD_5a;
}
