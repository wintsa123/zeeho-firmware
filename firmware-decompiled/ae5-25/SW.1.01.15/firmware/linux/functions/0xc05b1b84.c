// 功能：写入 bbt。
// 名称：write_bbt
// 地址：0xc05b1b84
// 组件：Linux
// 反编译器：Ghidra 12.2

uint write_bbt(int param_1,void *param_2,uint *param_3,int param_4,int param_5)

{
  undefined1 uVar1;
  undefined *puVar2;
  uint uVar3;
  uint uVar4;
  size_t __n;
  size_t sVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  bool bVar13;
  uint uStack_f0;
  uint uStack_ec;
  int iStack_e4;
  uint uStack_dc;
  uint uStack_d8;
  int iStack_cc;
  uint uStack_bc;
  uint uStack_b0;
  char acStack_ac [4];
  undefined4 auStack_a8 [3];
  int iStack_9c;
  int iStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  int iStack_8c;
  undefined4 uStack_88;
  uint uStack_84;
  undefined4 uStack_7c;
  undefined4 uStack_74;
  void *pvStack_70;
  int iStack_6c;
  int aiStack_68 [2];
  uint uStack_60;
  uint uStack_5c;
  int iStack_58;
  int iStack_54;

  bVar6 = (byte)param_3[0xf];
  iStack_9c = *(int *)(param_1 + 0x1c);
  if (bVar6 == 0) {
    bVar6 = 0xff;
  }
  uVar10 = *(uint *)(param_1 + 0x2a4);
  uStack_94 = 0;
  uStack_90 = 0;
  auStack_a8[0] = 0;
  if ((*param_3 & 0x80) == 0) {
    iStack_cc = 1;
    uStack_dc = *(uint *)(param_1 + 8) >> (uVar10 & 0xff) |
                *(uint *)(param_1 + 0xc) << (0x20 - uVar10 & 0xff) |
                *(uint *)(param_1 + 0xc) >> (uVar10 - 0x20 & 0xff);
    iStack_e4 = 0;
  }
  else {
    uStack_dc = *(uint *)(param_1 + 0x2b0) >> (uVar10 & 0xff) |
                *(uint *)(param_1 + 0x2b4) << (0x20 - uVar10 & 0xff) |
                *(uint *)(param_1 + 0x2b4) >> (uVar10 - 0x20 & 0xff);
    if (param_5 == -1) {
      iStack_e4 = 0;
      iStack_cc = *(int *)(param_1 + 0x2ac);
    }
    else {
      iStack_cc = param_5 + 1;
      iStack_e4 = param_5;
    }
    if (iStack_cc <= iStack_e4) {
      return 0;
    }
  }
  while( true ) {
    if (param_3[iStack_e4 + 1] == 0xffffffff) break;
    uVar4 = *(uint *)(param_1 + 0x29c);
    uVar7 = (int)param_3[iStack_e4 + 1] >> (uVar10 - uVar4 & 0xff);
LAB_c05b1cfa:
    if ((int)uVar7 < 0) goto LAB_c05b1cae;
    uVar12 = *param_3;
    uVar3 = uVar7 << (uVar10 - uVar4 & 0xff);
    uVar8 = uVar12 & 0xf;
    acStack_ac[2] = ~bVar6;
    switch(uVar8) {
    case 1:
      uVar9 = 3;
      uStack_bc = 7;
      acStack_ac[1] = 1;
      acStack_ac[3] = 1;
      break;
    case 2:
      acStack_ac[1] = 1;
      acStack_ac[3] = 3;
      uStack_bc = 6;
      uVar9 = uVar8;
      break;
    default:
      return 0xffffffea;
    case 4:
      acStack_ac[1] = 0xc;
      acStack_ac[3] = 0xf;
      uVar9 = 1;
      uStack_bc = uVar8;
      break;
    case 8:
      uStack_bc = 0;
      acStack_ac[1] = 0xf;
      acStack_ac[3] = 0xff;
      uVar9 = 0;
    }
    acStack_ac[0] = '\0';
    uStack_ec = ((int)uVar3 >> 0x1f) << (uVar4 & 0xff) | uVar3 << (uVar4 - 0x20 & 0xff) |
                uVar3 >> (0x20 - uVar4 & 0xff);
    uStack_f0 = uVar3 << (uVar4 & 0xff);
    sVar5 = (int)uStack_dc >> uVar9;
    if ((uVar12 & 0x4000) == 0) {
      uVar10 = uVar12 & 0x40000;
      if (uVar10 == 0) {
        uVar8 = sVar5 + *(int *)(param_1 + 0x14) + -1 & -*(int *)(param_1 + 0x14);
        sVar5 = *(int *)(param_1 + 0x1c) * (uVar8 >> (uVar4 & 0xff)) + uVar8;
        if (sVar5 != 0) {
          mmioset(param_2,0xff,sVar5);
        }
        mmiocpy((void *)(param_3[9] + uVar8 + (int)param_2),(void *)param_3[0x10],param_3[0xd]);
        uStack_d8 = uVar8;
      }
      else {
        bVar13 = (uVar12 & 0x100) != 0;
        __n = param_3[0xd];
        if (bVar13) {
          uVar10 = __n + 1;
        }
        if (!bVar13) {
          uVar10 = __n;
        }
        uStack_d8 = sVar5 + *(int *)(param_1 + 0x14) + -1 + uVar10 & -*(int *)(param_1 + 0x14);
        if (uStack_d8 != 0) {
          mmioset(param_2,0xff,uStack_d8);
          __n = param_3[0xd];
        }
        mmiocpy(param_2,(void *)param_3[0x10],__n);
        uVar8 = 0;
      }
    }
    else {
      uStack_d8 = 1 << (uVar10 & 0xff);
      uStack_ec = uStack_ec &
                  -(1 << (uVar10 - 0x20 & 0xff) | 1U >> (0x20 - uVar10 & 0xff)) -
                  (uint)(uStack_d8 != 0);
      uStack_f0 = -uStack_d8 & uStack_f0;
      uVar10 = mtd_read(param_1,&uStack_b0,uStack_f0,uStack_ec,uStack_d8,&uStack_b0,param_2);
      if ((int)uVar10 < 0) {
        if (uStack_b0 != uStack_d8) {
          printk(&DAT_c076ed44);
          return uVar10;
        }
        printk(&DAT_c076ed88);
      }
      iStack_8c = (int)param_2 + uStack_d8;
      iStack_9c = *(int *)(param_1 + 0x1c) * (uStack_d8 >> (*(uint *)(param_1 + 0x29c) & 0xff));
      uVar10 = mtd_read_oob(param_1,iStack_9c,uStack_f0 + *(uint *)(param_1 + 0x14),
                            uStack_ec + CARRY4(uStack_f0,*(uint *)(param_1 + 0x14)),auStack_a8);
      if (((int)uVar10 < 0) || (iStack_98 != iStack_9c)) goto LAB_c05b1cbc;
      uVar10 = *(uint *)(param_1 + 0x29c);
      uVar4 = uStack_f0 >> (uVar10 & 0xff) | uStack_ec << (0x20 - uVar10 & 0xff);
      if (-1 < (int)(uVar10 - 0x20)) {
        uVar4 = uVar4 | (int)uStack_ec >> (uVar10 - 0x20 & 0xff);
      }
      uVar10 = uVar3 - uVar4 << (uVar10 & 0xff);
      if (sVar5 != 0) {
        mmioset((void *)((int)param_2 + uVar10),0xff,sVar5);
      }
      uVar8 = *(int *)(param_1 + 0x1c) * (uVar3 - uVar4) + uStack_d8;
    }
    if ((int)(*param_3 << 0x17) < 0) {
      *(undefined1 *)((int)param_2 + param_3[10] + uVar8) =
           *(undefined1 *)((int)param_3 + iStack_e4 + 0x2c);
    }
    if (0 < (int)uStack_dc) {
      uVar4 = 0;
      do {
        uVar8 = uVar4 + uStack_dc * iStack_e4;
        iVar11 = ((int)uVar4 >> uVar9) + uVar10;
        uVar12 = uVar4 << (3 - uVar9 & 0xff);
        uVar4 = uVar4 + 1;
        *(byte *)((int)param_2 + iVar11) =
             *(byte *)((int)param_2 + iVar11) &
             ~(acStack_ac
               [(int)(uint)*(byte *)(*(int *)(param_1 + 0x568) + ((int)uVar8 >> 2)) >>
                ((uVar8 & 3) << 1) & 3] << (uVar12 & uStack_bc));
      } while (uVar4 != uStack_dc);
    }
    __memzero(aiStack_68,0x40);
    iStack_58 = 1 << (*(uint *)(param_1 + 0x2a4) & 0xff);
    uStack_60 = uStack_f0;
    uStack_5c = uStack_ec;
    iStack_54 = iStack_58 >> 0x1f;
    aiStack_68[0] = param_1;
    iVar11 = nand_erase_nand(param_1,aiStack_68);
    if (iVar11 < 0) {
      puVar2 = &DAT_c076edd0;
LAB_c05b1ec2:
      printk(puVar2,iVar11);
      mark_bbt_block_bad(param_1,param_3,iStack_e4,uVar7);
    }
    else {
      uStack_7c = *(undefined4 *)(param_1 + 0x1c);
      uStack_88 = 0;
      uStack_74 = 0;
      if ((int)(*param_3 << 0xd) < 0) {
        iStack_6c = 0;
      }
      else {
        iStack_6c = (int)param_2 + uStack_d8;
      }
      uStack_84 = uStack_d8;
      pvStack_70 = param_2;
      iVar11 = mtd_write_oob(param_1,uStack_7c,uStack_f0,uStack_ec,&uStack_88);
      if (iVar11 < 0) {
        puVar2 = &DAT_c076ee00;
        goto LAB_c05b1ec2;
      }
      uVar1 = *(undefined1 *)((int)param_3 + iStack_e4 + 0x2c);
      printk(&DAT_c076ee30,uVar1,uStack_f0,uStack_ec,uVar1);
      param_3[iStack_e4 + 1] = uVar3;
      iStack_e4 = iStack_e4 + 1;
    }
    if (iStack_cc <= iStack_e4) {
      return 0;
    }
    uVar10 = *(uint *)(param_1 + 0x2a4);
  }
  uVar3 = *(uint *)(param_1 + 0x2b4) << (0x20 - uVar10 & 0xff);
  bVar13 = -1 < (int)(*param_3 << 0x18);
  uVar7 = *(uint *)(param_1 + 0x2b0) >> (uVar10 & 0xff) | uVar3;
  if (bVar13) {
    uVar3 = *(uint *)(param_1 + 0x2ac);
  }
  uVar7 = uVar7 | *(uint *)(param_1 + 0x2b4) >> (uVar10 - 0x20 & 0xff);
  if (bVar13) {
    uVar7 = uVar3 * uVar7;
  }
  if ((int)(*param_3 << 0x1b) < 0) {
    uVar7 = (iStack_e4 * uVar7 + uVar7) - 1;
    iVar11 = -1;
  }
  else {
    iVar11 = 1;
    uVar7 = iStack_e4 * uVar7;
  }
  if (0 < (int)param_3[0xe]) {
    uVar3 = 0;
    do {
      uVar3 = uVar3 + 1;
      if (-1 < ((int)(uint)*(byte *)(*(int *)(param_1 + 0x568) + ((int)uVar7 >> 2)) >>
               ((uVar7 & 3) << 1)) << 0x1f) {
        uVar4 = *(uint *)(param_1 + 0x29c);
        if ((param_4 == 0) ||
           (uVar7 << (uVar10 - uVar4 & 0xff) != *(int *)(iStack_e4 * 4 + param_4 + 4)))
        goto LAB_c05b1cfa;
      }
      uVar7 = uVar7 + iVar11;
      if (uVar3 == param_3[0xe]) break;
    } while( true );
  }
  uVar7 = 0xffffffe4;
LAB_c05b1cae:
  printk(&DAT_c076ed18);
  uVar10 = uVar7;
LAB_c05b1cbc:
  printk(&DAT_c076ee68,uVar10);
  return uVar10;
}
