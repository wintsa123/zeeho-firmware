// 功能：功能未能确认；可见对 sg_nents、sg_next 的调用。
// 名称：sp_aes_gcm_decrypt_zc
// 地址：0xc05fe79e
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05ff1e6) */
/* WARNING: Removing unreachable block (ram,0xc05ff1f2) */
/* WARNING: Removing unreachable block (ram,0xc05fe840) */
/* WARNING: Removing unreachable block (ram,0xc05fe84a) */
/* WARNING: Removing unreachable block (ram,0xc05fe99a) */
/* WARNING: Removing unreachable block (ram,0xc05fe9a4) */
/* WARNING: Removing unreachable block (ram,0xc05fee66) */
/* WARNING: Removing unreachable block (ram,0xc05fee72) */
/* WARNING: Removing unreachable block (ram,0xc05ff22e) */
/* WARNING: Removing unreachable block (ram,0xc05ff2ce) */
/* WARNING: Removing unreachable block (ram,0xc05ff2da) */
/* WARNING: Removing unreachable block (ram,0xc05ff30a) */
/* WARNING: Removing unreachable block (ram,0xc05ff316) */
/* WARNING: Removing unreachable block (ram,0xc05ff31c) */
/* WARNING: Removing unreachable block (ram,0xc05feeae) */
/* WARNING: Removing unreachable block (ram,0xc05ff234) */
/* WARNING: Removing unreachable block (ram,0xc05feeb4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int sp_aes_gcm_decrypt_zc(int param_1)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  int iStack_1f0;
  int iStack_1ec;
  int iStack_1e8;
  int iStack_1e4;
  undefined4 uStack_1e0;
  int iStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 *puStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  int iStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  int iStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 *puStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  int iStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  int iStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 *puStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  int iStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  int iStack_144;
  int *piStack_140;
  int iStack_13c;
  int *piStack_138;
  int iStack_134;
  int iStack_130;
  int iStack_12c;
  uint *puStack_128;
  undefined4 uStack_124;
  int iStack_120;
  int iStack_11c;
  uint uStack_118;
  int iStack_114;
  int iStack_110;
  int iStack_10c;
  uint uStack_108;
  uint *puStack_104;
  uint *puStack_100;
  uint *puStack_fc;
  int iStack_f8;
  undefined4 *puStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  int iStack_e4;
  int iStack_e0;
  uint *puStack_dc;
  undefined4 uStack_d8;
  int iStack_d4;
  int iStack_d0;
  int iStack_cc;
  int iStack_c8;
  int iStack_c4;
  int iStack_c0;
  int iStack_bc;
  int iStack_b8;
  uint *puStack_b4;
  undefined4 uStack_b0;
  int iStack_ac;
  int iStack_a8;
  uint uStack_a4;
  int iStack_a0;
  int iStack_9c;
  int iStack_98;
  uint uStack_94;
  uint *puStack_90;
  uint *puStack_8c;
  uint *puStack_88;
  int iStack_84;
  undefined4 *puStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  int iStack_70;
  int iStack_6c;
  uint *puStack_68;
  undefined4 uStack_64;
  int iStack_60;
  int iStack_5c;
  undefined1 uStack_55;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  uint uStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int *piStack_24;
  int iStack_20;
  uint uStack_1c;
  uint uStack_18;
  char cStack_12;
  char cStack_11;

  iStack_d4 = *(int *)(param_1 + 0x10);
  iStack_c4 = iStack_d4 + -0x40;
  iStack_2c = iStack_d4 + 0x40;
  iStack_d0 = iStack_d4;
  iStack_cc = param_1;
  iStack_c8 = iStack_d4;
  iStack_30 = sg_nents(*(undefined4 *)(param_1 + 0x24));
  iStack_34 = sg_nents(*(undefined4 *)(param_1 + 0x28));
  cStack_11 = '\0';
  cStack_12 = '\0';
  uStack_38 = *(int *)(param_1 + 0x1c) - *(int *)(iStack_2c + 0x30);
  iStack_20 = 0;
  piStack_24 = *(int **)(iStack_2c + 0x68);
  iStack_28 = *(int *)(iStack_2c + 0x70);
  puStack_88 = *(uint **)(param_1 + 0x24);
  uStack_64 = 0;
  iStack_6c = iStack_30;
  iStack_70 = 1;
  uStack_74 = 0;
  uStack_78 = 0;
  uStack_7c = 0;
  puStack_80 = &DAT_c0805024;
  iStack_84 = 0;
  puStack_68 = puStack_88;
  while (iStack_84 < iStack_6c) {
    puStack_8c = puStack_88;
    puStack_90 = puStack_88;
    uStack_94 = *puStack_88 & 0xfffffffc;
    iStack_98 = ((int)(uStack_94 - _DAT_c08424f8) >> 5) * 0x1000;
    iStack_9c = iStack_98 + 0x7f000000;
    iStack_a0 = iStack_9c + puStack_88[1];
    uStack_a4 = puStack_88[2];
    iStack_84 = iStack_84 + 1;
    puStack_88 = (uint *)sg_next(puStack_88);
  }
  iStack_a8 = iStack_70;
  if (((iStack_70 == 0) || (iStack_70 == 1)) || (iStack_70 == 2)) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  if (!bVar2) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc05fe8f8);
    (*pcVar1)();
  }
  iStack_bc = (*(code *)puStack_80[6])(uStack_64,puStack_68,iStack_6c,iStack_70,uStack_74);
  iStack_ac = iStack_bc;
  if (iStack_bc < 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc05fe918);
    (*pcVar1)();
  }
  uStack_b0 = uStack_64;
  puStack_b4 = puStack_68;
  iStack_b8 = iStack_6c;
  iStack_c0 = iStack_70;
  iStack_20 = iStack_bc;
  if (iStack_bc < 0) {
    printk(&DAT_c077d50c,"sp_aes_gcm_decrypt_zc",0x24d);
  }
  else {
    cStack_11 = '\x01';
    puStack_fc = *(uint **)(param_1 + 0x28);
    uStack_d8 = 0;
    iStack_e0 = iStack_34;
    iStack_e4 = 2;
    uStack_e8 = 0;
    uStack_ec = 0;
    uStack_f0 = 0;
    puStack_f4 = &DAT_c0805024;
    iStack_f8 = 0;
    puStack_dc = puStack_fc;
    while (iStack_f8 < iStack_e0) {
      puStack_100 = puStack_fc;
      puStack_104 = puStack_fc;
      uStack_108 = *puStack_fc & 0xfffffffc;
      iStack_10c = ((int)(uStack_108 - _DAT_c08424f8) >> 5) * 0x1000;
      iStack_110 = iStack_10c + 0x7f000000;
      iStack_114 = iStack_110 + puStack_fc[1];
      uStack_118 = puStack_fc[2];
      iStack_f8 = iStack_f8 + 1;
      puStack_fc = (uint *)sg_next(puStack_fc);
    }
    iStack_11c = iStack_e4;
    if (((iStack_e4 == 0) || (iStack_e4 == 1)) || (iStack_e4 == 2)) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    if (!bVar2) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc05fea62);
      (*pcVar1)();
    }
    iStack_130 = (*(code *)puStack_f4[6])(uStack_d8,puStack_dc,iStack_e0,iStack_e4,uStack_e8);
    iStack_120 = iStack_130;
    if (iStack_130 < 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc05fea86);
      (*pcVar1)();
    }
    uStack_124 = uStack_d8;
    puStack_128 = puStack_dc;
    iStack_12c = iStack_e0;
    iStack_134 = iStack_e4;
    iStack_20 = iStack_130;
    if (iStack_130 < 0) {
      printk(&DAT_c077d530,"sp_aes_gcm_decrypt_zc",0x251);
    }
    else {
      cStack_12 = '\x01';
      iStack_1e8 = *(int *)(param_1 + 0x24);
      piStack_140 = &iStack_1e8;
      iStack_1e4 = *(int *)(iStack_1e8 + 4);
      iStack_1f0 = *(int *)(param_1 + 0x28);
      piStack_138 = &iStack_1f0;
      iStack_1ec = *(int *)(iStack_1f0 + 4);
      iStack_144 = iStack_1e8;
      iStack_13c = iStack_1f0;
      if (*(int *)(param_1 + 0x18) != 0) {
        scatterwalk_map_and_copy
                  (*(undefined4 *)(iStack_2c + 0x68),iStack_1e8,0,*(undefined4 *)(param_1 + 0x18),0)
        ;
        uVar4 = *(uint *)(param_1 + 0x18) & 0xf;
        if (uVar4 == 0) {
          iStack_44 = 0;
        }
        else {
          iStack_44 = 0x10 - uVar4;
        }
        iStack_40 = *(int *)(param_1 + 0x18) + (int)piStack_24;
        iStack_3c = iStack_44;
        if (iStack_44 != 0) {
          __memzero(iStack_40,iStack_44);
        }
        iStack_20 = sp_aes_gcm_do_mac(iStack_2c,iStack_28,*(int *)(param_1 + 0x18) + iStack_3c,0,1);
        if (iStack_20 < 0) {
          printk(&DAT_c077d64c,"sp_aes_gcm_decrypt_zc",0x25e);
          goto LAB_c05ff1a4;
        }
        scatterwalk_advance_ex(&iStack_1e8,*(undefined4 *)(param_1 + 0x18));
        scatterwalk_advance_ex(&iStack_1f0,*(undefined4 *)(param_1 + 0x18));
        piStack_24 = (int *)((iStack_3c + *(int *)(param_1 + 0x18) + 0x1fU & 0xffffffe0) +
                            (int)piStack_24);
        iStack_28 = (iStack_3c + *(int *)(param_1 + 0x18) + 0x1fU & 0xffffffe0) + iStack_28;
      }
      for (uStack_18 = 0; uStack_18 < uStack_38; uStack_18 = uStack_1c + uStack_18) {
        iStack_48 = iStack_1e4 - *(int *)(iStack_1e8 + 4);
        iStack_4c = *(int *)(iStack_1e8 + 0xc) + iStack_48;
        iStack_50 = iStack_1ec - *(int *)(iStack_1f0 + 4);
        iStack_54 = *(int *)(iStack_1f0 + 0xc) + iStack_50;
        uStack_1c = *(int *)(iStack_1e8 + 8) - iStack_48;
        uVar4 = *(int *)(iStack_1f0 + 8) - iStack_50;
        if (uVar4 <= uStack_1c) {
          uStack_1c = uVar4;
        }
        if (uStack_38 - uStack_18 <= uStack_1c) {
          uStack_1c = uStack_38 - uStack_18;
        }
        if ((int)uStack_1c < 0x10) {
          if (uStack_18 + uStack_1c < uStack_38) {
            printk(&DAT_c077d854,"sp_aes_gcm_decrypt_zc",0x273);
            goto LAB_c05ff1a4;
          }
          uVar4 = uStack_1c & 0xf;
          if (-1 < (int)-uStack_1c) {
            uVar4 = -(-uStack_1c & 0xf);
          }
          if (uVar4 == 0) {
            iStack_3c = 0;
          }
          else {
            iStack_3c = 0x10 - uVar4;
          }
          scatterwalk_map_and_copy(piStack_24,iStack_1e8,iStack_48,uStack_1c,0);
          iStack_5c = uStack_1c + (int)piStack_24;
          iStack_60 = iStack_3c;
          if (iStack_3c != 0) {
            __memzero(iStack_5c,iStack_3c);
          }
          iStack_20 = sp_aes_gcm_do_mac(iStack_2c,iStack_28,iStack_3c + uStack_1c,0,1);
          if (iStack_20 < 0) {
            printk(&DAT_c077d898,"sp_aes_gcm_decrypt_zc",0x27a);
            goto LAB_c05ff1a4;
          }
          piStack_24 = (int *)((iStack_3c + uStack_1c + 0x1f & 0xffffffe0) + (int)piStack_24);
          iStack_28 = (iStack_3c + uStack_1c + 0x1f & 0xffffffe0) + iStack_28;
          iStack_20 = sp_aes_gcm_do_crypt(iStack_2c,iStack_4c,*(undefined4 *)(iStack_2c + 0x74),0x10
                                          ,1,1);
          if (iStack_20 < 0) {
            printk(&DAT_c077d90c,"sp_aes_gcm_decrypt_zc",0x27f);
            goto LAB_c05ff1a4;
          }
          cStack_12 = '\0';
          uStack_170 = *(undefined4 *)(param_1 + 0x28);
          uStack_148 = 0;
          iStack_150 = iStack_34;
          uStack_154 = 2;
          uStack_158 = 0;
          uStack_15c = 0;
          uStack_160 = 0;
          puStack_164 = &DAT_c0805024;
          uStack_168 = 2;
          uStack_16c = 0;
          iStack_174 = iStack_34;
          uStack_178 = 2;
          uStack_14c = uStack_170;
          arm_dma_unmap_sg(0,uStack_170,iStack_34,2,0);
          scatterwalk_map_and_copy
                    (*(undefined4 *)(iStack_2c + 0x6c),iStack_1f0,iStack_50,uStack_1c,1);
        }
        else {
          uVar4 = uStack_1c & 0xf;
          if (-1 < (int)-uStack_1c) {
            uVar4 = -(-uStack_1c & 0xf);
          }
          uStack_1c = uStack_1c - uVar4;
          iStack_20 = sp_aes_gcm_do_mac(iStack_2c,iStack_4c,uStack_1c,0,1);
          if (iStack_20 < 0) {
            printk(&DAT_c077d66c,"sp_aes_gcm_decrypt_zc",0x288);
            goto LAB_c05ff1a4;
          }
          uStack_55 = uStack_38 == uStack_18 + uStack_1c;
          iStack_20 = sp_aes_gcm_do_crypt(iStack_2c,iStack_4c,iStack_54,uStack_1c,uStack_55,1);
          if (iStack_20 < 0) {
            printk(&DAT_c077d68c,"sp_aes_gcm_decrypt_zc",0x28c);
            goto LAB_c05ff1a4;
          }
        }
        scatterwalk_advance_ex(&iStack_1e8,uStack_1c);
        scatterwalk_advance_ex(&iStack_1f0,uStack_1c);
      }
      *piStack_24 = (*(uint *)(param_1 + 0x18) >> 0x1d) << 0x18;
      uVar4 = *(uint *)(param_1 + 0x18);
      piStack_24[1] =
           uVar4 << 0x1b | ((uVar4 & 0x1fffffff) >> 5 & 0xff) << 0x10 |
           ((uVar4 & 0x1fffffff) >> 0xd & 0xff) << 8 | (uVar4 & 0x1fffffff) >> 0x15;
      piStack_24[2] = (uStack_38 >> 0x1d) << 0x18;
      piStack_24[3] =
           uStack_38 << 0x1b | ((uStack_38 & 0x1fffffff) >> 5 & 0xff) << 0x10 |
           ((uStack_38 & 0x1fffffff) >> 0xd & 0xff) << 8 | (uStack_38 & 0x1fffffff) >> 0x15;
      iStack_20 = sp_aes_gcm_do_mac(iStack_2c,iStack_28,0x10,1,1);
      if (iStack_20 < 0) {
        printk(&DAT_c077d728,"sp_aes_gcm_decrypt_zc",0x298);
      }
      else {
        mmiocpy(*(void **)(iStack_2c + 0x48),*(void **)(param_1 + 0x20),
                *(size_t *)(iStack_2c + 0x38));
        iStack_20 = sp_aes_gcm_do_crypt(iStack_2c,*(undefined4 *)(iStack_2c + 100),
                                        *(undefined4 *)(iStack_2c + 100),0x10,1,1);
        if (iStack_20 < 0) {
          printk(&DAT_c077d754,"sp_aes_gcm_decrypt_zc",0x29d);
        }
        else {
          scatterwalk_map_and_copy
                    (*(undefined4 *)(iStack_2c + 0x68),iStack_1e8,
                     iStack_1e4 - *(int *)(iStack_1e8 + 4),*(undefined4 *)(iStack_2c + 0x30),0);
          iVar3 = memcmp(*(void **)(iStack_2c + 0x54),*(void **)(iStack_2c + 0x68),
                         *(size_t *)(iStack_2c + 0x30));
          if (iVar3 == 0) {
            iStack_20 = 0;
          }
          else {
            iStack_20 = -0x4a;
          }
          if (iStack_20 != 0) {
            printk(&DAT_c077d8ec,"sp_aes_gcm_decrypt_zc",0x2a3);
          }
        }
      }
    }
  }
LAB_c05ff1a4:
  if (cStack_12 != '\0') {
    uStack_1a4 = *(undefined4 *)(param_1 + 0x28);
    uStack_17c = 0;
    iStack_184 = iStack_34;
    uStack_188 = 2;
    uStack_18c = 0;
    uStack_190 = 0;
    uStack_194 = 0;
    puStack_198 = &DAT_c0805024;
    uStack_19c = 2;
    uStack_1a0 = 0;
    iStack_1a8 = iStack_34;
    uStack_1ac = 2;
    uStack_180 = uStack_1a4;
    arm_dma_unmap_sg(0,uStack_1a4,iStack_34,2,0);
  }
  if (cStack_11 != '\0') {
    uStack_1d8 = *(undefined4 *)(param_1 + 0x24);
    uStack_1b0 = 0;
    iStack_1b8 = iStack_30;
    uStack_1bc = 1;
    uStack_1c0 = 0;
    uStack_1c4 = 0;
    uStack_1c8 = 0;
    puStack_1cc = &DAT_c0805024;
    uStack_1d0 = 1;
    uStack_1d4 = 0;
    iStack_1dc = iStack_30;
    uStack_1e0 = 1;
    uStack_1b4 = uStack_1d8;
    arm_dma_unmap_sg(0,uStack_1d8,iStack_30,1,0);
  }
  return iStack_20;
}
