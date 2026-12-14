// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e484da、FUN_ram_02e6869e、FUN_ram_02e48576、FUN_ram_02da3130、FUN_ram_02d10ba6，使用字符串 "[Aud_Parser] ALERT!! BS start address error !…"，并访问全局量 LAB_ram_02d8629a，根据条件分支处理。
// 名称：FUN_ram_02d8611a
// 地址：0x2d8611a
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

bool FUN_ram_02d8611a(int param_1)

{
  undefined2 uVar1;
  undefined1 uVar2;
  bool bVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint uVar10;
  byte *pbVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  byte *pbVar16;
  uint uVar17;
  byte *pbVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  int unaff_gp;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;

  iVar12 = *(int *)(param_1 + 0x14);
  iVar13 = *(int *)(param_1 + 0x20);
  uVar2 = *(undefined1 *)(iVar12 + 0x1b0);
  iVar14 = *(int *)(iVar12 + 0x10c);
  iVar15 = *(int *)(iVar12 + 0xf4);
  pbVar18 = *(byte **)(iVar12 + 0x114);
  pbVar4 = (byte *)FUN_ram_02e484da(uVar2);
  if (pbVar4 == (byte *)0x0) {
    if (*(int *)(unaff_gp + -0x1defc) == 0xa123) {
      FUN_ram_02e6869e("[Aud_Parser] ALERT!! BS start address error !!! Line:%d \n",0xb52);
    }
    return false;
  }
  pbVar11 = pbVar4 + *(int *)(iVar12 + 0x1b4);
  pbVar16 = *(byte **)(*(int *)(iVar12 + 0x118) + *(int *)(iVar12 + 0x124) * 0x18);
  iVar5 = FUN_ram_02e48576(uVar2);
  if (pbVar16 == (byte *)0x0) {
    pbVar16 = pbVar4;
  }
  if (pbVar11 < pbVar16) {
    iVar6 = -0x80 - (int)pbVar11;
  }
  else {
    iVar6 = FUN_ram_02e48576(uVar2);
    iVar6 = (iVar6 - (int)pbVar11) - (uint)(pbVar16 == pbVar4);
  }
  if (pbVar16 + iVar6 < pbVar18) {
    FUN_ram_02da3130(0,1,param_1);
    return true;
  }
  iVar6 = *(int *)(iVar13 + 0x39c);
  if ((0 < iVar6) || ((iVar6 == 0 && (*(uint *)(iVar13 + 0x398) != 0)))) {
    for (iVar7 = 0; iVar7 < (int)(uint)*(ushort *)(iVar12 + 0xcc); iVar7 = iVar7 + 1) {
      if ((0 < iVar6) ||
         ((iVar6 == 0 &&
          (*(uint *)(*(int *)(iVar12 + 0x108) + iVar7 * 4) < *(uint *)(iVar13 + 0x398))))) {
        iVar15 = iVar15 + (*(ushort *)(iVar12 + 200) + 4) * (int)*(char *)(iVar12 + 0xd8);
        pbVar18 = pbVar18 + (-4 - (uint)*(ushort *)(iVar12 + 200)) * (int)*(char *)(iVar12 + 0xd8);
      }
    }
  }
  pbVar8 = pbVar18;
  if (pbVar16 <= pbVar11) {
    iVar6 = FUN_ram_02e48576(uVar2);
    pbVar16 = pbVar4 + ((iVar6 - (int)pbVar11) - (uint)(pbVar16 == pbVar4));
    pbVar8 = (byte *)((int)pbVar18 * (uint)((int)pbVar18 < (int)pbVar16) |
                     (int)pbVar16 * (uint)((int)pbVar16 <= (int)pbVar18));
  }
  pbVar8 = (byte *)((int)pbVar8 * (uint)(-1 < (int)pbVar8));
  pbVar16 = pbVar11;
  while( true ) {
    pbVar16 = (byte *)FUN_ram_02d10ba6(pbVar16,iVar14 + iVar15,pbVar8);
    if (*(int *)(unaff_gp + -0x1defc) == 0xa123) {
      for (pbVar9 = pbVar16; (int)pbVar9 - (int)pbVar16 < (int)pbVar8; pbVar9 = pbVar9 + 1) {
        *(uint *)(unaff_gp + -0x1a04) = (uint)*pbVar9 ^ *(uint *)(unaff_gp + -0x1a04);
      }
    }
    pbVar16 = pbVar16 + (int)pbVar8;
    iVar14 = iVar14 + (int)pbVar8;
    pbVar8 = pbVar18 + -(int)pbVar8;
    if (pbVar16 < pbVar4 + iVar5) goto LAB_ram_02d8629a;
    if (pbVar8 == (byte *)0x0) break;
    pbVar16 = pbVar4;
    pbVar18 = pbVar8;
  }
  pbVar16 = pbVar4;
LAB_ram_02d8629a:
  *(int *)(iVar12 + 0x1b4) = (int)pbVar16 - (int)pbVar4;
  *(int *)(iVar12 + 0x10c) = iVar14;
  *(byte **)(iVar12 + 0x114) = pbVar8;
  if (pbVar8 == (byte *)0x0) {
    *(code **)(iVar12 + 8) = FUN_ram_02d85680;
    if (*(int *)(unaff_gp + -0x1defc) == 0xa123) {
      FUN_ram_02e6869e("0x%x\n",*(undefined4 *)(unaff_gp + -0x1a04));
      *(undefined4 *)(unaff_gp + -0x1a04) = 0;
    }
    bVar3 = false;
    iVar14 = 0;
    for (iVar15 = 0; iVar15 < (int)(uint)*(ushort *)(iVar12 + 0xcc); iVar15 = iVar15 + 1) {
      if (*(int *)(unaff_gp + -0x1defc) == 0xa123) {
        uVar10 = *(uint *)(*(int *)(iVar12 + 0x108) + iVar15 * 4);
        FUN_ram_02d10d20(*(undefined4 *)(iVar13 + 0x398),*(undefined4 *)(iVar13 + 0x39c),0x5a,0);
        FUN_ram_02e6869e("# [%d] time:%d %lld\n",iVar15,uVar10 / 0x5a);
        uVar19 = *(undefined4 *)(iVar13 + 0x398);
        uVar20 = *(undefined4 *)(iVar13 + 0x39c);
        uVar17 = *(uint *)(*(int *)(iVar12 + 0x108) + iVar15 * 4);
        uVar1 = *(undefined2 *)(iVar12 + 0xcc);
        uVar10 = (uVar17 / 90000) % 0x3c;
        uVar23 = uVar19;
        uVar24 = uVar20;
        uVar21 = FUN_ram_02d10d20(uVar19,uVar20,5400000,0,uVar17 / 5400000,uVar10,uVar19,uVar20);
        uVar22 = FUN_ram_02d10d20(uVar19,uVar20,90000,0);
        uVar22 = FUN_ram_02d1110c(uVar22,0x3c,0);
        FUN_ram_02e6869e("[%d,%d] 0x%x(%d:%d), 0x%llx(%lld:%lld)\n",iVar15,uVar1,uVar17,
                         uVar17 / 5400000,uVar10,uVar23,uVar24,uVar21,uVar22);
      }
      if ((*(int *)(iVar13 + 0x39c) < 1) &&
         ((*(int *)(iVar13 + 0x39c) != 0 ||
          (*(uint *)(iVar13 + 0x398) <= *(uint *)(*(int *)(iVar12 + 0x108) + iVar15 * 4))))) {
        if (*(int *)(unaff_gp + -0x1defc) == 0xa123) {
          FUN_ram_02e6869e("# dump\n");
        }
        *(undefined4 *)(iVar13 + 0x378) = *(undefined4 *)(*(int *)(iVar12 + 0x108) + iVar15 * 4);
        *(undefined4 *)(iVar13 + 0x37c) = 0;
        *(uint *)(iVar13 + 0x368) = *(uint *)(iVar13 + 0x368) | 2;
        iVar6 = FUN_ram_02d84fd4(param_1);
        *(int *)(iVar12 + 0x44) = iVar6;
        if (iVar6 == 0) {
          FUN_ram_02e6869e("[RA] Dump superblock error!!!\n");
          break;
        }
        *(byte **)(iVar6 + 4) = pbVar11;
        pbVar11 = pbVar11 + (int)*(char *)(iVar12 + 0xd9) + (uint)*(ushort *)(iVar12 + 0xca);
        if (pbVar4 + iVar5 <= pbVar11) {
          iVar14 = FUN_ram_02e48576(uVar2);
          pbVar11 = pbVar11 + -iVar14;
        }
        *(byte **)(*(int *)(iVar12 + 0x44) + 8) = pbVar11;
        iVar14 = FUN_ram_02d85f94(param_1);
        *(undefined4 *)(iVar12 + 0x44) = 0;
        if (*(char *)(iVar13 + 0x414) != '\0') {
          return false;
        }
        bVar3 = true;
      }
    }
    if (bVar3) {
      *(undefined4 *)(iVar13 + 0x398) = 0;
      *(undefined4 *)(iVar13 + 0x39c) = 0;
    }
    else {
      *(code **)(iVar12 + 8) = FUN_ram_02d83820;
    }
    if (iVar14 == 2) {
      if (*(int *)(unaff_gp + -0x1defc) == 0xa123) {
        FUN_ram_02e6869e("[Aud_Parser] ALERT!! FLOWCTRL_BREAK Line:%d ip:%x il:%x\n",0xbee,
                         *(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8));
      }
      return (bool)2;
    }
  }
  return *(int *)(param_1 + 4) != *(int *)(param_1 + 8);
}
