// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020a34、memcmp、FUN_000cf2f8、FUN_0001f5c2、FUN_000d61a2，使用字符串 "Considering within-ESS reassociation"，并访问全局量 LAB_000d1918，根据条件分支处理。
// 名称：FUN_000d1874
// 地址：0xd1874
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

bool FUN_000d1874(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint extraout_r3;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  uint in_fpscr;
  double dVar19;
  double dVar20;
  int local_50 [3];
  int local_44;
  int local_40;
  int local_3c;

  FUN_00020a34(param_1,2,"Considering within-ESS reassociation");
  FUN_00020a34(param_1,2,
               "Current BSS: %02x:%02x:%02x:%02x:%02x:%02x freq=%d level=%d snr=%d est_throughput=%u"
               ,*(undefined1 *)(param_2 + 0x20),*(undefined1 *)(param_2 + 0x21),
               *(undefined1 *)(param_2 + 0x22),*(undefined1 *)(param_2 + 0x23),
               *(undefined1 *)(param_2 + 0x24),*(undefined1 *)(param_2 + 0x25),
               *(undefined4 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x60),
               *(undefined4 *)(param_2 + 0x7c),*(undefined4 *)(param_2 + 0x78));
  uVar5 = *(undefined4 *)(param_3 + 0x78);
  uVar6 = *(undefined4 *)(param_3 + 0x7c);
  uVar7 = *(undefined4 *)(param_3 + 0x60);
  uVar8 = *(undefined4 *)(param_3 + 0x50);
  uVar9 = (uint)*(byte *)(param_3 + 0x25);
  uVar10 = (uint)*(byte *)(param_3 + 0x24);
  uVar11 = (uint)*(byte *)(param_3 + 0x23);
  uVar12 = (uint)*(byte *)(param_3 + 0x22);
  uVar13 = (uint)*(byte *)(param_3 + 0x21);
  FUN_00020a34(param_1,2,
               "Selected BSS: %02x:%02x:%02x:%02x:%02x:%02x freq=%d level=%d snr=%d est_throughput=%u"
               ,*(undefined1 *)(param_3 + 0x20),uVar13,uVar12,uVar11,uVar10,uVar9,uVar8,uVar7,uVar6,
               uVar5);
  if ((*(int *)(*(int *)(param_1 + 0xf4) + 0x30) != 0) &&
     (iVar1 = memcmp((void *)(param_3 + 0x20),(void *)(*(int *)(param_1 + 0xf4) + 0x18),6),
     iVar1 == 0)) {
    pcVar3 = "Allow reassociation - selected BSS has preferred BSSID";
    uVar14 = extraout_r3;
LAB_000d1918:
    FUN_00020a34(param_1,2,pcVar3,uVar14,uVar13,uVar12,uVar11,uVar10,uVar9,uVar8,uVar7,uVar6,uVar5);
    return true;
  }
  iVar16 = *(int *)(param_2 + 0x60);
  uVar15 = *(uint *)(param_2 + 0x78);
  uVar17 = *(uint *)(param_3 + 0x78);
  iVar1 = FUN_000cf2f8(param_1,local_50);
  if (iVar1 == 0) {
    if ((local_40 != 0) || (uVar18 = 0, local_40 = local_44, local_44 != 0)) {
      iVar16 = local_40;
      if (local_3c == 9999) {
        if (local_50[0] - 0xfa1U < 0x766) {
          local_3c = -0x5c;
        }
        else {
          local_3c = -0x59;
        }
      }
      uVar18 = iVar16 - local_3c;
      uVar2 = FUN_0001f5c2(param_2);
      iVar1 = *(int *)(param_2 + 0x84);
      if (iVar1 == 0) {
        iVar1 = *(int *)(param_2 + 0x88);
      }
      uVar15 = FUN_000d61a2(param_1,param_2 + 0x8c,iVar1,uVar2,uVar18,
                            *(undefined4 *)(param_2 + 0x50));
      uVar13 = uVar18;
      uVar12 = uVar15;
      FUN_00020a34(param_1,2,
                   "Using signal poll values for the current BSS: level=%d snr=%d est_throughput=%u"
                   ,iVar16,uVar18,uVar15);
    }
  }
  else {
    uVar18 = 0;
  }
  uVar14 = uVar15 + 5000;
  if (uVar14 < uVar17) {
    pcVar3 = "Allow reassociation - selected BSS has better estimated throughput";
    goto LAB_000d1918;
  }
  if (*(int *)(param_3 + 0x50) < 0xfa1) {
    iVar1 = 0;
  }
  else if (*(int *)(param_2 + 0x50) < 4000) {
    iVar1 = 1;
  }
  else {
    iVar1 = 0;
  }
  if ((iVar16 < 0) && (*(int *)(param_3 + 0x60) + iVar1 * 2 < iVar16)) {
    dVar19 = (double)VectorUnsignedToFloat(uVar15,(byte)(in_fpscr >> 0x16) & 3);
    dVar20 = (double)VectorUnsignedToFloat(uVar17,(byte)(in_fpscr >> 0x16) & 3);
    in_fpscr = in_fpscr & 0xfffffff;
    if (dVar20 < dVar19 * 1.2) {
      pcVar3 = "Skip roam - Current BSS has better signal level";
      goto LAB_000d1a10;
    }
  }
  if (uVar15 <= uVar17 + 5000) {
    if (0x19 < (int)uVar18) {
      FUN_00020a34(param_1,2,"Skip roam - Current BSS has good SNR (%u > %u)",uVar18,0x19,uVar12,
                   uVar11,uVar10,uVar9,uVar8,uVar7,uVar6,uVar5);
      return false;
    }
    if (iVar16 < -0x55) {
      iVar4 = 1;
    }
    else if (iVar16 < -0x50) {
      iVar4 = 2;
    }
    else if (iVar16 < -0x4b) {
      iVar4 = 3;
    }
    else if (iVar16 < -0x46) {
      iVar4 = 4;
    }
    else if (iVar16 < 0) {
      iVar4 = 5;
    }
    else {
      iVar4 = 2;
    }
    dVar19 = (double)VectorUnsignedToFloat(uVar15,(byte)(in_fpscr >> 0x16) & 3);
    dVar20 = (double)VectorUnsignedToFloat(uVar17,(byte)(in_fpscr >> 0x16) & 3);
    if (dVar19 <= dVar20 * 1.5) {
      if (dVar19 <= dVar20 * 1.2) {
        if (dVar19 <= dVar20 * 1.1) {
          if (uVar17 < uVar15) {
            iVar4 = iVar4 + 1;
          }
          else if (dVar20 <= dVar19 * 1.5) {
            if (dVar20 <= dVar19 * 1.2) {
              if (dVar20 <= dVar19 * 1.1) {
                if (uVar15 < uVar17) {
                  iVar4 = iVar4 + -1;
                }
              }
              else {
                iVar4 = iVar4 + -2;
              }
            }
            else {
              iVar4 = iVar4 + -5;
            }
          }
          else {
            iVar4 = iVar4 + -10;
          }
        }
        else {
          iVar4 = iVar4 + 2;
        }
      }
      else {
        iVar4 = iVar4 + 5;
      }
    }
    else {
      iVar4 = iVar4 + 10;
    }
    if (iVar1 != 0) {
      iVar4 = iVar4 + -2;
    }
    iVar1 = *(int *)(param_3 + 0x60) - iVar16;
    if (iVar4 <= iVar1) {
      FUN_00020a34(param_1,2,"Allow reassociation due to difference in signal level (%d >= %d)",
                   iVar1,iVar4,uVar12,uVar11,uVar10,uVar9,uVar8,uVar7,uVar6,uVar5);
      pcVar3 = "CTRL-EVENT-DO-ROAM ";
    }
    else {
      FUN_00020a34(param_1,2,"Skip roam - too small difference in signal level (%d < %d)",iVar1,
                   iVar4,uVar12,uVar11,uVar10,uVar9,uVar8,uVar7,uVar6,uVar5);
      pcVar3 = "CTRL-EVENT-SKIP-ROAM ";
    }
    FUN_00020ae4(param_1,3,
                 "%scur_bssid=%02x:%02x:%02x:%02x:%02x:%02x cur_freq=%d cur_level=%d cur_est=%d sel_bssid=%02x:%02x:%02x:%02x:%02x:%02x sel_freq=%d sel_level=%d sel_est=%d"
                 ,pcVar3,*(undefined1 *)(param_2 + 0x20),*(undefined1 *)(param_2 + 0x21),
                 *(undefined1 *)(param_2 + 0x22),*(undefined1 *)(param_2 + 0x23),
                 *(undefined1 *)(param_2 + 0x24),*(undefined1 *)(param_2 + 0x25),
                 *(undefined4 *)(param_2 + 0x50),iVar16,uVar15,*(undefined1 *)(param_3 + 0x20),
                 *(undefined1 *)(param_3 + 0x21),*(undefined1 *)(param_3 + 0x22),
                 *(undefined1 *)(param_3 + 0x23),*(undefined1 *)(param_3 + 0x24),
                 *(undefined1 *)(param_3 + 0x25),*(undefined4 *)(param_3 + 0x50),
                 *(undefined4 *)(param_3 + 0x60),uVar17);
    return iVar4 <= iVar1;
  }
  pcVar3 = "Skip roam - Current BSS has better estimated throughput";
LAB_000d1a10:
  FUN_00020a34(param_1,2,pcVar3,iVar1,uVar13,uVar12,uVar11,uVar10,uVar9,uVar8,uVar7,uVar6,uVar5);
  return false;
}
