// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e29514、FUN_ram_02e29444、FUN_ram_02e29d7c、FUN_ram_02e29ea2、FUN_ram_02e29862，操作全局量 LAB_ram_02e2bdf2、LAB_ram_02e2be26，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_ram_02e2b9fc
// 地址：0x2e2b9fc
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02e2b9fc(uint param_1,byte *param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  byte bVar15;
  code *pcVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  byte bVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  int iVar22;
  int *piVar23;
  int unaff_gp;
  char local_21;

  if (param_1 == 0x10) {
    uVar14 = FUN_ram_02e29514(param_2);
    return uVar14;
  }
  if (param_1 < 0x11) {
    if (param_1 == 4) {
      uVar14 = FUN_ram_02e29444(param_2);
      return uVar14;
    }
    if (4 < param_1) {
      if (param_1 == 6) {
        uVar14 = FUN_ram_02e29d7c(param_2);
        return uVar14;
      }
      if (param_1 < 6) {
        uVar14 = FUN_ram_02e29ea2(param_2);
        return uVar14;
      }
      if (param_1 == 7) {
        uVar14 = FUN_ram_02e29862(param_2);
        return uVar14;
      }
      if (param_1 == 8) {
        uVar14 = FUN_ram_02e291d4(param_2);
        return uVar14;
      }
      return 1;
    }
    if (param_1 == 1) {
      uVar14 = FUN_ram_02e297b2(param_2);
      return uVar14;
    }
    if (param_1 == 0) {
      uVar14 = FUN_ram_02e29ad4(param_2);
      return uVar14;
    }
    if (param_1 == 2) {
      uVar14 = FUN_ram_02e29be8(param_2);
      return uVar14;
    }
    if (param_1 == 3) {
      uVar14 = FUN_ram_02e29676(param_2);
      return uVar14;
    }
    return 1;
  }
  if (param_1 != 0x30) {
    if (0x30 < param_1) {
      if (param_1 == 0x42) {
        pcVar16 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x118);
        (*pcVar16)(&local_21,pcVar16);
        if (local_21 == '\x06') {
          FUN_ram_02e28b3e();
          pcVar16 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0xa18);
          (*pcVar16)(1,pcVar16);
          pcVar16 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x1b4);
          (*pcVar16)(0,pcVar16);
          return 0;
        }
        return 0;
      }
      if (0x42 < param_1) {
        if (param_1 != 0x43) {
          if (param_1 == 0xff) {
            uVar14 = FUN_ram_02e29ad4(param_2);
            uVar2 = FUN_ram_02e297b2(param_2 + 0xc);
            uVar3 = FUN_ram_02e29be8(param_2 + 0x1c);
            uVar4 = FUN_ram_02e29676(param_2 + 0x2c);
            uVar5 = FUN_ram_02e29444(param_2 + 0x4c);
            uVar6 = FUN_ram_02e29ea2(param_2 + 0x54);
            uVar7 = FUN_ram_02e29d7c(param_2 + 0x74);
            uVar8 = FUN_ram_02e29862(param_2 + 0x7c);
            uVar9 = FUN_ram_02e291d4(param_2 + 200);
            uVar10 = FUN_ram_02e29514(param_2 + 0xd0);
            uVar11 = FUN_ram_02e2a16e(param_2 + 0xec);
            uVar12 = FUN_ram_02e28e74(param_2 + 0x54c);
            uVar13 = FUN_ram_02e2908c(param_2 + 0x580);
            return uVar13 | uVar14 | uVar2 | uVar3 | uVar4 | uVar5 | uVar6 | uVar7 | uVar8 | uVar9 |
                            uVar10 | uVar11 | uVar12;
          }
          return 1;
        }
        pcVar16 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x118);
        (*pcVar16)(&local_21,pcVar16);
        if (local_21 == '\x06') {
          pcVar16 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x1e0);
          (*pcVar16)(pcVar16);
          return 0;
        }
        return 0;
      }
      if (param_1 == 0x40) {
        uVar14 = FUN_ram_02e2908c(param_2);
        return uVar14;
      }
      if (param_1 != 0x41) {
        return 1;
      }
      if (param_2 == (byte *)0x0) {
        return 2;
      }
      FUN_ram_02e26466((char)((int)((uint)param_2[1] << 0x1c) >> 0x1c),*param_2,param_2[1] >> 4 & 1)
      ;
      return 0;
    }
    if (param_1 == 0x13) {
      uVar14 = FUN_ram_02e28e74(param_2);
      return uVar14;
    }
    if (param_1 < 0x14) {
      if (param_1 == 0x12) {
        uVar14 = FUN_ram_02e2a16e(param_2);
        return uVar14;
      }
      return 1;
    }
    if (param_1 == 0x15) {
      pcVar16 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0xd8);
      (*pcVar16)(param_2,0xc04,pcVar16);
      return 0;
    }
    if (param_1 == 0x20) {
      return 0;
    }
    return 1;
  }
  if (param_2 == (byte *)0x0) {
    return 2;
  }
  piVar23 = (int *)(unaff_gp + 0x7c8);
  iVar22 = 0;
  do {
    if (*piVar23 == 0) {
      FUN_ram_02e377ca(iVar22,piVar23);
    }
    else if ((uint)*param_2 != iVar22 + 3U) {
      if (*(uint *)(unaff_gp + 0x7c4) == iVar22 + 3U) {
        FUN_ram_02e37800(iVar22);
      }
      else {
        FUN_ram_02e377ca(iVar22,piVar23);
      }
      FUN_ram_02e37a10(iVar22,1,0,0,0);
    }
    iVar22 = iVar22 + 1;
    piVar23 = piVar23 + 1;
  } while (iVar22 != 3);
  pcVar16 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x398);
  (*pcVar16)(0,pcVar16);
  FUN_ram_02e394ac(0,0,0);
  FUN_ram_02e394ac(1,0,0);
  FUN_ram_02e394ac(2,0,0);
  FUN_ram_02e3a33e(0,0,0);
  FUN_ram_02e3a33e(1,0,0);
  FUN_ram_02e3a33e(2,0,0);
  FUN_ram_02e3c0e8(0,0,0,0);
  FUN_ram_02e3c0e8(0,1,0,0);
  uVar14 = (uint)*param_2;
  switch(uVar14) {
  case 1:
  case 2:
    pcVar16 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x398);
    (*pcVar16)(param_2[1],pcVar16);
    bVar1 = param_2[2];
    iVar22 = *(int *)(unaff_gp + 0x7c0);
    if (bVar1 == 1) {
      pcVar16 = *(code **)(iVar22 + 0x394);
      bVar19 = param_2[4];
      bVar15 = param_2[3];
    }
    else if (bVar1 == 4) {
      pcVar16 = *(code **)(iVar22 + 0x394);
      bVar19 = param_2[3];
      bVar15 = param_2[4];
    }
    else {
      if (bVar1 == 7) {
        (**(code **)(iVar22 + 0x3e4))(1);
        pcVar16 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x3f0);
        (*pcVar16)(0,pcVar16);
        pcVar16 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x3ec);
        (*pcVar16)(0,pcVar16);
        pcVar16 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 1000);
        uVar18 = 0;
      }
      else {
        (**(code **)(iVar22 + 0x3e4))(0);
        pcVar16 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x3f0);
        (*pcVar16)(0xff,pcVar16);
        pcVar16 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x3ec);
        (*pcVar16)(0xff,pcVar16);
        pcVar16 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 1000);
        uVar18 = 0xff;
      }
      (*pcVar16)(uVar18,pcVar16);
      bVar15 = 0;
      bVar19 = 0;
      pcVar16 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x394);
      bVar1 = param_2[2];
    }
    (*pcVar16)(bVar1,bVar15,bVar19,pcVar16);
    break;
  case 3:
  case 4:
  case 5:
    bVar1 = param_2[2];
    if (bVar1 == 2) {
      uVar17 = 0;
      uVar20 = 0;
      uVar21 = 0;
      uVar18 = 1;
    }
    else {
      if (bVar1 == 3) {
        uVar21 = 1;
      }
      else {
        if (bVar1 != 1) {
          uVar17 = 1;
          uVar21 = 0;
          uVar20 = 1;
          uVar18 = 0;
          goto LAB_ram_02e2bdf2;
        }
        uVar21 = 0;
      }
      uVar20 = 0;
      uVar17 = 0;
      uVar18 = uVar17;
    }
LAB_ram_02e2bdf2:
    FUN_ram_02e37a10(uVar14 - 3,uVar17,uVar20,uVar21,uVar18);
    FUN_ram_02e3778c(*param_2 - 3);
    break;
  case 6:
  case 7:
  case 8:
    FUN_ram_02e394ac(uVar14 - 6,1,param_2[2]);
    break;
  case 9:
  case 10:
  case 0xb:
    FUN_ram_02e3a33e(uVar14 - 9,1,param_2[2]);
    break;
  case 0xc:
    uVar18 = 0;
    goto LAB_ram_02e2be26;
  case 0xd:
    uVar18 = 1;
LAB_ram_02e2be26:
    FUN_ram_02e3c0e8(0,uVar18,1,0);
  }
  *(uint *)(unaff_gp + 0x7c4) = (uint)*param_2;
  return 0;
}
