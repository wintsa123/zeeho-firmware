// 功能：功能未能确认；可见对 sg_nents、sg_next 的调用。
// 名称：sp_aes_gcm_encrypt_zc
// 地址：0xc05fc8dc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05fd4e0) */
/* WARNING: Removing unreachable block (ram,0xc05fd4ec) */
/* WARNING: Removing unreachable block (ram,0xc05fd3aa) */
/* WARNING: Removing unreachable block (ram,0xc05fd3b6) */
/* WARNING: Removing unreachable block (ram,0xc05fced6) */
/* WARNING: Removing unreachable block (ram,0xc05fcee2) */
/* WARNING: Removing unreachable block (ram,0xc05fce3a) */
/* WARNING: Removing unreachable block (ram,0xc05fcad0) */
/* WARNING: Removing unreachable block (ram,0xc05fcada) */
/* WARNING: Removing unreachable block (ram,0xc05fc978) */
/* WARNING: Removing unreachable block (ram,0xc05fc982) */
/* WARNING: Removing unreachable block (ram,0xc05fcdf2) */
/* WARNING: Removing unreachable block (ram,0xc05fcdfe) */
/* WARNING: Removing unreachable block (ram,0xc05fcf12) */
/* WARNING: Removing unreachable block (ram,0xc05fcf1e) */
/* WARNING: Removing unreachable block (ram,0xc05fd3f2) */
/* WARNING: Removing unreachable block (ram,0xc05fd528) */
/* WARNING: Removing unreachable block (ram,0xc05fd5c8) */
/* WARNING: Removing unreachable block (ram,0xc05fd5d4) */
/* WARNING: Removing unreachable block (ram,0xc05fd604) */
/* WARNING: Removing unreachable block (ram,0xc05fd610) */
/* WARNING: Removing unreachable block (ram,0xc05fd52e) */
/* WARNING: Removing unreachable block (ram,0xc05fcf24) */
/* WARNING: Removing unreachable block (ram,0xc05fd3f8) */
/* WARNING: Removing unreachable block (ram,0xc05fd616) */
/* WARNING: Removing unreachable block (ram,0xc05fce40) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int sp_aes_gcm_encrypt_zc(int param_1)

{
  code *pcVar1;
  bool bVar2;
  uint uVar3;
  int iStack_258;
  int iStack_254;
  int iStack_250;
  int iStack_24c;
  undefined4 uStack_248;
  int iStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 *puStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  int iStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  int iStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 *puStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  int iStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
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
  int iStack_1ac;
  int *piStack_1a8;
  undefined4 uStack_1a4;
  uint uStack_1a0;
  int iStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 *puStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  uint uStack_180;
  int iStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  uint uStack_170;
  int iStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 *puStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  uint uStack_150;
  int iStack_14c;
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
  int iStack_58;
  int iStack_54;
  int iStack_50;
  undefined1 uStack_49;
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
  uStack_38 = *(uint *)(param_1 + 0x1c);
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
    pcVar1 = (code *)software_udf(2,0xc05fca30);
    (*pcVar1)();
  }
  iStack_bc = (*(code *)puStack_80[6])(uStack_64,puStack_68,iStack_6c,iStack_70,uStack_74);
  iStack_ac = iStack_bc;
  if (iStack_bc < 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc05fca50);
    (*pcVar1)();
  }
  uStack_b0 = uStack_64;
  puStack_b4 = puStack_68;
  iStack_b8 = iStack_6c;
  iStack_c0 = iStack_70;
  iStack_20 = iStack_bc;
  if (iStack_bc < 0) {
    printk(&DAT_c077d50c,"sp_aes_gcm_encrypt_zc",0xe2);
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
      pcVar1 = (code *)software_udf(2,0xc05fcb98);
      (*pcVar1)();
    }
    iStack_130 = (*(code *)puStack_f4[6])(uStack_d8,puStack_dc,iStack_e0,iStack_e4,uStack_e8);
    iStack_120 = iStack_130;
    if (iStack_130 < 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc05fcbbc);
      (*pcVar1)();
    }
    uStack_124 = uStack_d8;
    puStack_128 = puStack_dc;
    iStack_12c = iStack_e0;
    iStack_134 = iStack_e4;
    iStack_20 = iStack_130;
    if (iStack_130 < 0) {
      printk(&DAT_c077d530,"sp_aes_gcm_encrypt_zc",0xe6);
    }
    else {
      cStack_12 = '\x01';
      iStack_250 = *(int *)(param_1 + 0x24);
      piStack_140 = &iStack_250;
      iStack_24c = *(int *)(iStack_250 + 4);
      iStack_258 = *(int *)(param_1 + 0x28);
      piStack_138 = &iStack_258;
      iStack_254 = *(int *)(iStack_258 + 4);
      iStack_144 = iStack_250;
      iStack_13c = iStack_258;
      if (*(int *)(param_1 + 0x18) != 0) {
        scatterwalk_advance_ex(&iStack_250,*(undefined4 *)(param_1 + 0x18));
        scatterwalk_advance_ex(&iStack_258,*(undefined4 *)(param_1 + 0x18));
      }
      for (uStack_18 = 0; uStack_18 < uStack_38; uStack_18 = uStack_1c + uStack_18) {
        iStack_3c = iStack_24c - *(int *)(iStack_250 + 4);
        iStack_40 = *(int *)(iStack_250 + 0xc) + iStack_3c;
        iStack_44 = iStack_254 - *(int *)(iStack_258 + 4);
        iStack_48 = *(int *)(iStack_258 + 0xc) + iStack_44;
        uStack_1c = *(int *)(iStack_250 + 8) - iStack_3c;
        uVar3 = *(int *)(iStack_258 + 8) - iStack_44;
        if (uVar3 <= uStack_1c) {
          uStack_1c = uVar3;
        }
        if (uStack_38 - uStack_18 <= uStack_1c) {
          uStack_1c = uStack_38 - uStack_18;
        }
        if ((int)uStack_1c < 0x10) {
          if (uStack_18 + uStack_1c < uStack_38) {
            printk(&DAT_c077d854,"sp_aes_gcm_encrypt_zc",0xfa);
            goto LAB_c05fd49e;
          }
          iStack_20 = sp_aes_gcm_do_crypt(iStack_2c,iStack_40,*(undefined4 *)(iStack_2c + 0x74),0x10
                                          ,1,1);
          if (iStack_20 < 0) {
            printk(&DAT_c077d874,"sp_aes_gcm_encrypt_zc",0xfd);
            goto LAB_c05fd49e;
          }
          uStack_178 = 0;
          iStack_17c = iStack_48;
          uStack_180 = uStack_1c;
          uStack_184 = 2;
          uStack_188 = 0;
          uStack_18c = 0;
          puStack_190 = &DAT_c0805024;
          uStack_194 = 2;
          arm_dma_sync_single_for_cpu(0,iStack_48,uStack_1c,2);
          uStack_198 = uStack_178;
          iStack_19c = iStack_17c;
          uStack_1a0 = uStack_180;
          uStack_1a4 = uStack_184;
          scatterwalk_map_and_copy
                    (*(undefined4 *)(iStack_2c + 0x6c),iStack_258,iStack_44,uStack_1c,1);
          uStack_148 = 0;
          iStack_14c = iStack_48;
          uStack_150 = uStack_1c;
          uStack_154 = 1;
          uStack_158 = 0;
          uStack_15c = 0;
          puStack_160 = &DAT_c0805024;
          uStack_164 = 1;
          arm_dma_sync_single_for_device(0,iStack_48,uStack_1c,1);
          uStack_168 = uStack_148;
          iStack_16c = iStack_14c;
          uStack_170 = uStack_150;
          uStack_174 = uStack_154;
          break;
        }
        uVar3 = uStack_1c & 0xf;
        if (-1 < (int)-uStack_1c) {
          uVar3 = -(-uStack_1c & 0xf);
        }
        uStack_1c = uStack_1c - uVar3;
        uStack_49 = uStack_38 == uStack_18 + uStack_1c;
        iStack_20 = sp_aes_gcm_do_crypt(iStack_2c,iStack_40,iStack_48,uStack_1c,uStack_49,1);
        if (iStack_20 < 0) {
          printk(&DAT_c077d68c,"sp_aes_gcm_encrypt_zc",0x10a);
          goto LAB_c05fd49e;
        }
        scatterwalk_advance_ex(&iStack_250,uStack_1c);
        scatterwalk_advance_ex(&iStack_258,uStack_1c);
      }
      iStack_258 = *(int *)(param_1 + 0x28);
      piStack_1a8 = &iStack_258;
      iStack_254 = *(int *)(iStack_258 + 4);
      iStack_1ac = iStack_258;
      if (*(int *)(param_1 + 0x18) != 0) {
        scatterwalk_map_and_copy(piStack_24,iStack_258,0,*(undefined4 *)(param_1 + 0x18),0);
        uVar3 = *(uint *)(param_1 + 0x18) & 0xf;
        if (uVar3 == 0) {
          iStack_58 = 0;
        }
        else {
          iStack_58 = 0x10 - uVar3;
        }
        iStack_54 = *(int *)(param_1 + 0x18) + (int)piStack_24;
        iStack_50 = iStack_58;
        if (iStack_58 != 0) {
          __memzero(iStack_54,iStack_58);
        }
        iStack_20 = sp_aes_gcm_do_mac(iStack_2c,iStack_28,*(int *)(param_1 + 0x18) + iStack_50,0,1);
        if (iStack_20 < 0) {
          printk(&DAT_c077d64c,"sp_aes_gcm_encrypt_zc",0x118);
          goto LAB_c05fd49e;
        }
        scatterwalk_advance_ex(&iStack_258,*(undefined4 *)(param_1 + 0x18));
        piStack_24 = (int *)((iStack_50 + *(int *)(param_1 + 0x18) + 0x1fU & 0xffffffe0) +
                            (int)piStack_24);
        iStack_28 = (iStack_50 + *(int *)(param_1 + 0x18) + 0x1fU & 0xffffffe0) + iStack_28;
      }
      for (uStack_18 = 0; uStack_18 < uStack_38; uStack_18 = uStack_1c + uStack_18) {
        iStack_44 = iStack_254 - *(int *)(iStack_258 + 4);
        iStack_48 = *(int *)(iStack_258 + 0xc) + iStack_44;
        uStack_1c = *(int *)(iStack_258 + 8) - iStack_44;
        if (uStack_38 - uStack_18 <= uStack_1c) {
          uStack_1c = uStack_38 - uStack_18;
        }
        if ((int)uStack_1c < 0x10) {
          scatterwalk_map_and_copy(piStack_24,iStack_258,iStack_44,uStack_1c,0);
          iStack_5c = uStack_1c + (int)piStack_24;
          iStack_60 = 0x10 - uStack_1c;
          if (iStack_60 != 0) {
            __memzero(iStack_5c,iStack_60);
          }
          iStack_20 = sp_aes_gcm_do_mac(iStack_2c,iStack_28,0x10,0,1);
          if (iStack_20 < 0) {
            printk(&DAT_c077d898,"sp_aes_gcm_encrypt_zc",0x129);
            goto LAB_c05fd49e;
          }
          piStack_24 = piStack_24 + 8;
          iStack_28 = iStack_28 + 0x20;
        }
        else {
          uVar3 = uStack_1c & 0xf;
          if (-1 < (int)-uStack_1c) {
            uVar3 = -(-uStack_1c & 0xf);
          }
          uStack_1c = uStack_1c - uVar3;
          iStack_20 = sp_aes_gcm_do_mac(iStack_2c,iStack_48,uStack_1c,0,1);
          if (iStack_20 < 0) {
            printk(&DAT_c077d66c,"sp_aes_gcm_encrypt_zc",0x130);
            goto LAB_c05fd49e;
          }
        }
        scatterwalk_advance_ex(&iStack_258,uStack_1c);
      }
      *piStack_24 = (*(uint *)(param_1 + 0x18) >> 0x1d) << 0x18;
      uVar3 = *(uint *)(param_1 + 0x18);
      piStack_24[1] =
           uVar3 << 0x1b | ((uVar3 & 0x1fffffff) >> 5 & 0xff) << 0x10 |
           ((uVar3 & 0x1fffffff) >> 0xd & 0xff) << 8 | (uVar3 & 0x1fffffff) >> 0x15;
      piStack_24[2] = (uStack_38 >> 0x1d) << 0x18;
      piStack_24[3] =
           uStack_38 << 0x1b | ((uStack_38 & 0x1fffffff) >> 5 & 0xff) << 0x10 |
           ((uStack_38 & 0x1fffffff) >> 0xd & 0xff) << 8 | (uStack_38 & 0x1fffffff) >> 0x15;
      iStack_20 = sp_aes_gcm_do_mac(iStack_2c,iStack_28,0x10,1,1);
      if (iStack_20 < 0) {
        printk(&DAT_c077d728,"sp_aes_gcm_encrypt_zc",0x13a);
      }
      else {
        mmiocpy(*(void **)(iStack_2c + 0x48),*(void **)(param_1 + 0x20),
                *(size_t *)(iStack_2c + 0x38));
        iStack_20 = sp_aes_gcm_do_crypt(iStack_2c,*(undefined4 *)(iStack_2c + 100),
                                        *(undefined4 *)(iStack_2c + 100),0x10,1,1);
        if (iStack_20 < 0) {
          printk(&DAT_c077d754,"sp_aes_gcm_encrypt_zc",0x13f);
        }
        else {
          uStack_1d8 = *(undefined4 *)(param_1 + 0x28);
          uStack_1b0 = 0;
          iStack_1b8 = iStack_34;
          uStack_1bc = 2;
          uStack_1c0 = 0;
          uStack_1c4 = 0;
          uStack_1c8 = 0;
          puStack_1cc = &DAT_c0805024;
          uStack_1d0 = 2;
          uStack_1d4 = 0;
          iStack_1dc = iStack_34;
          uStack_1e0 = 2;
          uStack_1b4 = uStack_1d8;
          arm_dma_unmap_sg(0,uStack_1d8,iStack_34,2,0);
          scatterwalk_map_and_copy
                    (*(undefined4 *)(iStack_2c + 0x54),iStack_258,
                     iStack_254 - *(int *)(iStack_258 + 4),*(undefined4 *)(iStack_2c + 0x30),1);
          cStack_12 = '\0';
        }
      }
    }
  }
LAB_c05fd49e:
  if (cStack_12 != '\0') {
    uStack_20c = *(undefined4 *)(param_1 + 0x28);
    uStack_1e4 = 0;
    iStack_1ec = iStack_34;
    uStack_1f0 = 2;
    uStack_1f4 = 0;
    uStack_1f8 = 0;
    uStack_1fc = 0;
    puStack_200 = &DAT_c0805024;
    uStack_204 = 2;
    uStack_208 = 0;
    iStack_210 = iStack_34;
    uStack_214 = 2;
    uStack_1e8 = uStack_20c;
    arm_dma_unmap_sg(0,uStack_20c,iStack_34,2,0);
  }
  if (cStack_11 != '\0') {
    uStack_240 = *(undefined4 *)(param_1 + 0x24);
    uStack_218 = 0;
    iStack_220 = iStack_30;
    uStack_224 = 1;
    uStack_228 = 0;
    uStack_22c = 0;
    uStack_230 = 0;
    puStack_234 = &DAT_c0805024;
    uStack_238 = 1;
    uStack_23c = 0;
    iStack_244 = iStack_30;
    uStack_248 = 1;
    uStack_21c = uStack_240;
    arm_dma_unmap_sg(0,uStack_240,iStack_30,1,0);
  }
  return iStack_20;
}
