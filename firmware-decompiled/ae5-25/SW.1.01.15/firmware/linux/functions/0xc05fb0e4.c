// 功能：功能未能确认；可见对 sg_nents、scatterwalk_map_and_copy 的调用。
// 名称：sp_chacha20poly1305_decrypt_zc
// 地址：0xc05fb0e4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05fba14) */
/* WARNING: Removing unreachable block (ram,0xc05fba20) */
/* WARNING: Removing unreachable block (ram,0xc05fb150) */
/* WARNING: Removing unreachable block (ram,0xc05fb35c) */
/* WARNING: Removing unreachable block (ram,0xc05fb366) */
/* WARNING: Removing unreachable block (ram,0xc05fb4b2) */
/* WARNING: Removing unreachable block (ram,0xc05fb4bc) */
/* WARNING: Removing unreachable block (ram,0xc05fba5c) */
/* WARNING: Removing unreachable block (ram,0xc05fbafa) */
/* WARNING: Removing unreachable block (ram,0xc05fbb06) */
/* WARNING: Removing unreachable block (ram,0xc05fbb36) */
/* WARNING: Removing unreachable block (ram,0xc05fbb42) */
/* WARNING: Removing unreachable block (ram,0xc05fbb48) */
/* WARNING: Removing unreachable block (ram,0xc05fba62) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int sp_chacha20poly1305_decrypt_zc(int *param_1,uint *param_2,uint *param_3,uint param_4)

{
  code *pcVar1;
  bool bVar2;
  int extraout_r1;
  int extraout_r1_00;
  uint uStack_1f8;
  uint *puStack_1bc;
  uint uStack_1b8;
  uint *puStack_1b4;
  uint uStack_1b0;
  undefined4 uStack_1ac;
  int iStack_1a8;
  uint *puStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 *puStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  int iStack_184;
  uint *puStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  int iStack_174;
  uint *puStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 *puStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  int iStack_150;
  uint *puStack_14c;
  undefined4 uStack_148;
  uint *puStack_144;
  uint **ppuStack_140;
  uint *puStack_13c;
  uint **ppuStack_138;
  uint *puStack_134;
  uint **ppuStack_130;
  int iStack_12c;
  int iStack_128;
  int iStack_124;
  uint *puStack_120;
  undefined4 uStack_11c;
  int iStack_118;
  int iStack_114;
  uint uStack_110;
  int iStack_10c;
  int iStack_108;
  int iStack_104;
  uint uStack_100;
  uint *puStack_fc;
  uint *puStack_f8;
  uint *puStack_f4;
  int iStack_f0;
  undefined4 *puStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  int iStack_dc;
  int iStack_d8;
  uint *puStack_d4;
  undefined4 uStack_d0;
  int iStack_cc;
  int iStack_c8;
  int iStack_c4;
  uint *puStack_c0;
  undefined4 uStack_bc;
  int iStack_b8;
  int iStack_b4;
  uint uStack_b0;
  int iStack_ac;
  int iStack_a8;
  int iStack_a4;
  uint uStack_a0;
  uint *puStack_9c;
  uint *puStack_98;
  uint *puStack_94;
  int iStack_90;
  undefined4 *puStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  int iStack_7c;
  int iStack_78;
  uint *puStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  uint uStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  uint uStack_4c;
  int iStack_48;
  undefined1 uStack_41;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  uint uStack_24;
  int iStack_20;
  char cStack_1a;
  char cStack_19;
  uint uStack_18;
  uint uStack_14;

  iStack_6c = *param_1;
  iStack_28 = iStack_6c + 0x40;
  iStack_68 = iStack_6c;
  iStack_2c = sg_nents(param_3);
  iStack_30 = sg_nents(param_2);
  uStack_14 = 0;
  uStack_34 = 0;
  uStack_18 = 0;
  uStack_38 = 0;
  uStack_3c = 0;
  uStack_40 = 0x40;
  cStack_19 = '\0';
  cStack_1a = '\0';
  iStack_20 = 0;
  uStack_1f8 = param_4;
  if (*(int *)(iStack_28 + 0x38) == 0) {
    uStack_3c = *(uint *)(iStack_28 + 0x40) & 0x3f;
    if (uStack_3c != 0) {
      uStack_18 = 0x40 - uStack_3c;
      if (param_4 <= 0x40 - uStack_3c) {
        uStack_18 = param_4;
      }
      scatterwalk_map_and_copy(*(int *)(iStack_28 + 0x84) + uStack_3c,param_3,0,uStack_18,0);
      for (uStack_24 = uStack_3c; uStack_24 < uStack_18 + uStack_3c; uStack_24 = uStack_24 + 1) {
        *(byte *)(uStack_24 + *(int *)(iStack_28 + 0x8c)) =
             *(byte *)(uStack_24 + *(int *)(iStack_28 + 0x84)) ^
             *(byte *)(uStack_24 + *(int *)(iStack_28 + 0x8c));
      }
      scatterwalk_map_and_copy(*(int *)(iStack_28 + 0x8c) + uStack_3c,param_2,0,uStack_18,1);
      *(uint *)(iStack_28 + 0x40) = *(int *)(iStack_28 + 0x40) + uStack_18;
      uStack_1f8 = param_4 - uStack_18;
      if (uStack_40 == uStack_18 + uStack_3c) {
        uStack_41 = uStack_1f8 == 0;
        iStack_20 = sp_chacha20poly1305_do_mac
                              (iStack_28,*(undefined4 *)(iStack_28 + 0x88),uStack_40,uStack_41,1);
        if (iStack_20 != 0) {
          printk(&DAT_c077d798,"sp_chacha20poly1305_decrypt_zc",1099);
          goto LAB_c05fb9d4;
        }
      }
      if (uStack_1f8 == 0) goto LAB_c05fb9d4;
    }
  }
  else {
    *(undefined4 *)(iStack_28 + 0x38) = 0;
    uStack_4c = -*(int *)(iStack_28 + 0x3c) & 0xf;
    iStack_48 = *(int *)(iStack_28 + 0x3c) + *(int *)(iStack_28 + 0x84);
    uStack_38 = uStack_4c;
    if (uStack_4c != 0) {
      __memzero(iStack_48,uStack_4c);
    }
    iStack_20 = sp_chacha20poly1305_do_mac
                          (iStack_28,*(undefined4 *)(iStack_28 + 0x88),
                           *(int *)(iStack_28 + 0x3c) + uStack_38,0,1);
    if (iStack_20 != 0) {
      printk(&DAT_c077d774,"sp_chacha20poly1305_decrypt_zc",0x43e);
      goto LAB_c05fb9d4;
    }
    iStack_20 = 0;
  }
  uStack_70 = 0;
  iStack_78 = iStack_2c;
  iStack_7c = 1;
  uStack_80 = 0;
  uStack_84 = 0;
  uStack_88 = 0;
  puStack_8c = &DAT_c0805024;
  iStack_90 = 0;
  puStack_94 = param_3;
  puStack_74 = param_3;
  while (iStack_90 < iStack_78) {
    puStack_98 = puStack_94;
    puStack_9c = puStack_94;
    uStack_a0 = *puStack_94 & 0xfffffffc;
    iStack_a4 = ((int)(uStack_a0 - _DAT_c08424f8) >> 5) * 0x1000;
    iStack_a8 = iStack_a4 + 0x7f000000;
    iStack_ac = iStack_a8 + puStack_94[1];
    uStack_b0 = puStack_94[2];
    iStack_90 = iStack_90 + 1;
    puStack_94 = (uint *)sg_next(puStack_94);
  }
  iStack_b4 = iStack_7c;
  if (((iStack_7c == 0) || (iStack_7c == 1)) || (iStack_7c == 2)) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  if (!bVar2) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc05fb414);
    (*pcVar1)();
  }
  iStack_c8 = (*(code *)puStack_8c[6])(uStack_70,puStack_74,iStack_78,iStack_7c,uStack_80);
  iStack_b8 = iStack_c8;
  if (iStack_c8 < 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc05fb434);
    (*pcVar1)();
  }
  uStack_bc = uStack_70;
  puStack_c0 = puStack_74;
  iStack_c4 = iStack_78;
  iStack_cc = iStack_7c;
  iStack_20 = iStack_c8;
  if (iStack_c8 < 0) {
    printk(&DAT_c077d50c,"sp_chacha20poly1305_decrypt_zc",0x452);
  }
  else {
    cStack_19 = '\x01';
    uStack_d0 = 0;
    iStack_d8 = iStack_30;
    iStack_dc = 2;
    uStack_e0 = 0;
    uStack_e4 = 0;
    uStack_e8 = 0;
    puStack_ec = &DAT_c0805024;
    iStack_f0 = 0;
    puStack_f4 = param_2;
    puStack_d4 = param_2;
    while (iStack_f0 < iStack_d8) {
      puStack_f8 = puStack_f4;
      puStack_fc = puStack_f4;
      uStack_100 = *puStack_f4 & 0xfffffffc;
      iStack_104 = ((int)(uStack_100 - _DAT_c08424f8) >> 5) * 0x1000;
      iStack_108 = iStack_104 + 0x7f000000;
      iStack_10c = puStack_f4[1] + iStack_108;
      uStack_110 = puStack_f4[2];
      iStack_f0 = iStack_f0 + 1;
      puStack_f4 = (uint *)sg_next(puStack_f4);
    }
    iStack_114 = iStack_dc;
    if (((iStack_dc == 0) || (iStack_dc == 1)) || (iStack_dc == 2)) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    if (!bVar2) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc05fb574);
      (*pcVar1)();
    }
    iStack_128 = (*(code *)puStack_ec[6])(uStack_d0,puStack_d4,iStack_d8,iStack_dc,uStack_e0);
    iStack_118 = iStack_128;
    if (iStack_128 < 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc05fb598);
      (*pcVar1)();
    }
    uStack_11c = uStack_d0;
    puStack_120 = puStack_d4;
    iStack_124 = iStack_d8;
    iStack_12c = iStack_dc;
    iStack_20 = iStack_128;
    if (iStack_128 < 0) {
      printk(&DAT_c077d530,"sp_chacha20poly1305_decrypt_zc",0x456);
    }
    else {
      cStack_1a = '\x01';
      ppuStack_130 = &puStack_1bc;
      uStack_1b8 = param_3[1];
      puStack_1bc = param_3;
      puStack_134 = param_3;
      scatterwalk_advance_ex(&puStack_1bc,uStack_18);
      for (uStack_14 = 0; uStack_14 < uStack_1f8; uStack_14 = uStack_34 + uStack_14) {
        iStack_50 = uStack_1b8 - puStack_1bc[1];
        uStack_34 = puStack_1bc[2] - iStack_50;
        if (uStack_1f8 - uStack_14 <= puStack_1bc[2] - iStack_50) {
          uStack_34 = uStack_1f8 - uStack_14;
        }
        if (uStack_34 < uStack_40) break;
        iStack_54 = puStack_1bc[3] + iStack_50;
        __aeabi_uidivmod(uStack_34,uStack_40);
        uStack_34 = uStack_34 - extraout_r1;
        uStack_41 = uStack_34 + uStack_14 == (uStack_1f8 & -uStack_40);
        iStack_20 = sp_chacha20poly1305_do_mac(iStack_28,iStack_54,uStack_34,uStack_41,1);
        if (iStack_20 != 0) {
          printk(&DAT_c077d798,"sp_chacha20poly1305_decrypt_zc",0x465);
          goto LAB_c05fb9d4;
        }
        scatterwalk_advance_ex(&puStack_1bc,uStack_34);
      }
      ppuStack_140 = &puStack_1bc;
      uStack_1b8 = param_3[1];
      ppuStack_138 = &puStack_1b4;
      uStack_1b0 = param_2[1];
      puStack_1bc = param_3;
      puStack_1b4 = param_2;
      puStack_144 = param_3;
      puStack_13c = param_2;
      scatterwalk_advance_ex(&puStack_1bc,uStack_18);
      scatterwalk_advance_ex(&puStack_1b4,uStack_18);
      for (uStack_14 = 0; uStack_14 < uStack_1f8; uStack_14 = uStack_34 + uStack_14) {
        iStack_50 = uStack_1b8 - puStack_1bc[1];
        iStack_58 = uStack_1b0 - puStack_1b4[1];
        uStack_34 = puStack_1bc[2] - iStack_50;
        if (puStack_1b4[2] - iStack_58 <= puStack_1bc[2] - iStack_50) {
          uStack_34 = puStack_1b4[2] - iStack_58;
        }
        if (uStack_1f8 - uStack_14 <= uStack_34) {
          uStack_34 = uStack_1f8 - uStack_14;
        }
        if (uStack_34 < uStack_40) {
          scatterwalk_map_and_copy
                    (*(undefined4 *)(iStack_28 + 0x84),puStack_1bc,uStack_1b8 - puStack_1bc[1],
                     uStack_34,0);
          uStack_60 = uStack_40 - uStack_34;
          iStack_5c = uStack_34 + *(int *)(iStack_28 + 0x84);
          uStack_38 = uStack_60;
          if (uStack_60 != 0) {
            __memzero(iStack_5c,uStack_60);
          }
          iStack_20 = sp_chacha20poly1305_do_crypt
                                (iStack_28,*(undefined4 *)(iStack_28 + 0x88),
                                 *(undefined4 *)(iStack_28 + 0x90),uStack_38 + uStack_34,1,1);
          if (iStack_20 != 0) {
            printk(&DAT_c077d7bc,"sp_chacha20poly1305_decrypt_zc",0x485);
            goto LAB_c05fb9d4;
          }
          scatterwalk_map_and_copy
                    (*(undefined4 *)(iStack_28 + 0x8c),puStack_1b4,uStack_1b0 - puStack_1b4[1],
                     uStack_34,1);
          break;
        }
        iStack_54 = puStack_1bc[3] + iStack_50;
        iStack_64 = puStack_1b4[3] + iStack_58;
        __aeabi_uidivmod(uStack_34,uStack_40);
        uStack_34 = uStack_34 - extraout_r1_00;
        uStack_41 = uStack_34 + uStack_14 == (uStack_1f8 & -uStack_40);
        iStack_20 = sp_chacha20poly1305_do_crypt
                              (iStack_28,iStack_54,iStack_64,uStack_34,uStack_41,1);
        if (iStack_20 != 0) {
          printk(&DAT_c077d7bc,"sp_chacha20poly1305_decrypt_zc",0x47d);
          goto LAB_c05fb9d4;
        }
        scatterwalk_advance_ex(&puStack_1bc,uStack_34);
        scatterwalk_advance_ex(&puStack_1b4,uStack_34);
      }
      *(uint *)(iStack_28 + 0x40) = *(int *)(iStack_28 + 0x40) + uStack_1f8;
      mmiocpy((void *)param_1[1],*(void **)(iStack_28 + 0x58),*(size_t *)(iStack_28 + 0x54));
    }
  }
LAB_c05fb9d4:
  if (cStack_1a != '\0') {
    uStack_148 = 0;
    iStack_150 = iStack_30;
    uStack_154 = 2;
    uStack_158 = 0;
    uStack_15c = 0;
    uStack_160 = 0;
    puStack_164 = &DAT_c0805024;
    uStack_168 = 2;
    uStack_16c = 0;
    iStack_174 = iStack_30;
    uStack_178 = 2;
    puStack_170 = param_2;
    puStack_14c = param_2;
    arm_dma_unmap_sg(0,param_2,iStack_30,2,0);
  }
  if (cStack_19 != '\0') {
    uStack_17c = 0;
    iStack_184 = iStack_2c;
    uStack_188 = 1;
    uStack_18c = 0;
    uStack_190 = 0;
    uStack_194 = 0;
    puStack_198 = &DAT_c0805024;
    uStack_19c = 1;
    uStack_1a0 = 0;
    iStack_1a8 = iStack_2c;
    uStack_1ac = 1;
    puStack_1a4 = param_3;
    puStack_180 = param_3;
    arm_dma_unmap_sg(0,param_3,iStack_2c,1,0);
  }
  return iStack_20;
}
