// 功能：功能未能确认；可见对 printk、sp_crypto_alloc_dev 的调用。
// 名称：sp_mod_exp
// 地址：0xc0603e1c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc060480a) */
/* WARNING: Removing unreachable block (ram,0xc0604816) */
/* WARNING: Removing unreachable block (ram,0xc060433c) */
/* WARNING: Removing unreachable block (ram,0xc0604242) */
/* WARNING: Removing unreachable block (ram,0xc060424c) */
/* WARNING: Removing unreachable block (ram,0xc060420a) */
/* WARNING: Removing unreachable block (ram,0xc0604214) */
/* WARNING: Removing unreachable block (ram,0xc060413c) */
/* WARNING: Removing unreachable block (ram,0xc0604148) */
/* WARNING: Removing unreachable block (ram,0xc06040f0) */
/* WARNING: Removing unreachable block (ram,0xc06040fa) */
/* WARNING: Removing unreachable block (ram,0xc0604008) */
/* WARNING: Removing unreachable block (ram,0xc0604014) */
/* WARNING: Removing unreachable block (ram,0xc0603fba) */
/* WARNING: Removing unreachable block (ram,0xc0603fc6) */
/* WARNING: Removing unreachable block (ram,0xc06042fa) */
/* WARNING: Removing unreachable block (ram,0xc0604304) */
/* WARNING: Removing unreachable block (ram,0xc0604400) */
/* WARNING: Removing unreachable block (ram,0xc0604548) */
/* WARNING: Removing unreachable block (ram,0xc0604554) */
/* WARNING: Removing unreachable block (ram,0xc0604584) */
/* WARNING: Removing unreachable block (ram,0xc0604590) */
/* WARNING: Removing unreachable block (ram,0xc0604630) */
/* WARNING: Removing unreachable block (ram,0xc060463c) */
/* WARNING: Removing unreachable block (ram,0xc060466c) */
/* WARNING: Removing unreachable block (ram,0xc0604678) */
/* WARNING: Removing unreachable block (ram,0xc0604722) */
/* WARNING: Removing unreachable block (ram,0xc060472e) */
/* WARNING: Removing unreachable block (ram,0xc060475e) */
/* WARNING: Removing unreachable block (ram,0xc060476a) */
/* WARNING: Removing unreachable block (ram,0xc0604852) */
/* WARNING: Removing unreachable block (ram,0xc0604770) */
/* WARNING: Removing unreachable block (ram,0xc0604596) */
/* WARNING: Removing unreachable block (ram,0xc0604342) */
/* WARNING: Removing unreachable block (ram,0xc0604252) */
/* WARNING: Removing unreachable block (ram,0xc060467e) */
/* WARNING: Removing unreachable block (ram,0xc0604858) */
/* WARNING: Removing unreachable block (ram,0xc060401a) */
/* WARNING: Removing unreachable block (ram,0xc060414e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int sp_mod_exp(uint *param_1,uint *param_2,uint *param_3,uint *param_4)

{
  int iVar1;
  bool bVar2;
  undefined1 auStack_278 [23];
  undefined1 uStack_261;
  undefined4 uStack_260;
  uint uStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 *puStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  uint uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined1 uStack_229;
  undefined4 uStack_228;
  uint uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 *puStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  uint uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined1 uStack_1f1;
  undefined4 uStack_1f0;
  uint uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 *puStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  uint uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined1 uStack_1b9;
  undefined4 uStack_1b8;
  uint uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 *puStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  uint uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined1 uStack_181;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  uint uStack_178;
  uint uStack_174;
  int iStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  uint uStack_160;
  uint uStack_15c;
  undefined4 *puStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  uint uStack_144;
  uint uStack_140;
  undefined4 uStack_13c;
  undefined1 uStack_135;
  undefined4 uStack_134;
  undefined4 uStack_130;
  uint uStack_12c;
  uint uStack_128;
  int iStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  uint uStack_114;
  uint uStack_110;
  undefined4 *puStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  uint uStack_f8;
  uint uStack_f4;
  undefined4 uStack_f0;
  undefined1 uStack_e9;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  uint uStack_e0;
  uint uStack_dc;
  int iStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  uint uStack_c8;
  uint uStack_c4;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  uint uStack_ac;
  uint uStack_a8;
  undefined4 uStack_a4;
  undefined1 uStack_9d;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  uint uStack_94;
  uint uStack_90;
  int iStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  uint uStack_7c;
  uint uStack_78;
  undefined4 *puStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  uint uStack_60;
  uint uStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  int iStack_50;
  undefined1 uStack_49;
  undefined4 uStack_48;
  undefined1 uStack_41;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  uint uStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;

  iStack_20 = 0;
  iStack_24 = 0;
  if (((param_2[1] & 7) == 0) && ((param_3[1] & 7) == 0)) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if ((bVar2) || ((param_4[1] & 7) != 0)) {
    printk(&DAT_c077da8c,param_2[1],param_3[1],param_4[1]);
    iStack_14 = -0x16;
  }
  else {
    uStack_28 = param_4[1];
    iStack_20 = sp_crypto_alloc_dev(0x2018042a);
    iStack_24 = *(int *)(iStack_20 + 8);
    mutex_lock(0xc084b040);
    iVar1 = sp_rsa_cmp(param_4,&DAT_c084b034);
    if (iVar1 == 0) {
      *(uint *)(iStack_24 + 0x3c) = uStack_28 << 0x13 | 0x80;
    }
    else {
      uStack_30 = mont_w(param_4);
      iStack_50 = _DAT_c084b028;
      iStack_54 = _DAT_c084b028 + -0x7f000000;
      *(int *)(iStack_24 + 0x48) = iStack_54;
      *(undefined8 *)(iStack_24 + 0x4c) = uStack_30;
      _DAT_c084b038 = param_4[1];
      mmiocpy(_DAT_c084b034,(void *)*param_4,param_4[1]);
      *(uint *)(iStack_24 + 0x3c) = uStack_28 << 0x13;
    }
    uStack_15c = *param_2;
    uStack_160 = param_2[1];
    uStack_13c = 0;
    uStack_148 = 1;
    uStack_14c = 0;
    uStack_150 = 0;
    uStack_154 = 0;
    puStack_158 = &DAT_c0805024;
    uStack_164 = 1;
    uStack_144 = uStack_160;
    uStack_140 = uStack_15c;
    uStack_180 = arm_dma_map_page(0,_DAT_c08424f8 + (uStack_15c + 0x40000000 >> 0xc) * 0x20,
                                  uStack_15c & 0xfff,uStack_160,1,0);
    iStack_170 = _DAT_c08424f8 + (uStack_140 + 0x40000000 >> 0xc) * 0x20;
    uStack_174 = uStack_140 & 0xfff;
    uStack_16c = uStack_13c;
    uStack_178 = uStack_144;
    uStack_17c = uStack_148;
    uStack_181 = 1;
    *(undefined4 *)(iStack_24 + 0x34) = uStack_180;
    uStack_110 = *param_3;
    uStack_114 = param_3[1];
    uStack_f0 = 0;
    uStack_fc = 1;
    uStack_100 = 0;
    uStack_104 = 0;
    uStack_108 = 0;
    puStack_10c = &DAT_c0805024;
    uStack_118 = 1;
    uStack_168 = uStack_180;
    uStack_f8 = uStack_114;
    uStack_f4 = uStack_110;
    uStack_34 = uStack_180;
    uStack_134 = arm_dma_map_page(0,_DAT_c08424f8 + (uStack_110 + 0x40000000 >> 0xc) * 0x20,
                                  uStack_110 & 0xfff,uStack_114,1,0);
    iStack_124 = _DAT_c08424f8 + (uStack_f4 + 0x40000000 >> 0xc) * 0x20;
    uStack_128 = uStack_f4 & 0xfff;
    uStack_120 = uStack_f0;
    uStack_12c = uStack_f8;
    uStack_130 = uStack_fc;
    uStack_135 = 1;
    *(undefined4 *)(iStack_24 + 0x40) = uStack_134;
    uStack_c4 = *param_4;
    uStack_c8 = param_4[1];
    uStack_a4 = 0;
    uStack_b0 = 1;
    uStack_b4 = 0;
    uStack_b8 = 0;
    uStack_bc = 0;
    puStack_c0 = &DAT_c0805024;
    uStack_cc = 1;
    uStack_11c = uStack_134;
    uStack_ac = uStack_c8;
    uStack_a8 = uStack_c4;
    uStack_38 = uStack_134;
    uStack_e8 = arm_dma_map_page(0,_DAT_c08424f8 + (uStack_c4 + 0x40000000 >> 0xc) * 0x20,
                                 uStack_c4 & 0xfff,uStack_c8,1,0);
    iStack_d8 = _DAT_c08424f8 + (uStack_a8 + 0x40000000 >> 0xc) * 0x20;
    uStack_dc = uStack_a8 & 0xfff;
    uStack_d4 = uStack_a4;
    uStack_e0 = uStack_ac;
    uStack_e4 = uStack_b0;
    uStack_e9 = 1;
    *(undefined4 *)(iStack_24 + 0x44) = uStack_e8;
    uStack_78 = *param_1;
    uStack_7c = param_1[1];
    uStack_58 = 0;
    uStack_64 = 2;
    uStack_68 = 0;
    uStack_6c = 0;
    uStack_70 = 0;
    puStack_74 = &DAT_c0805024;
    uStack_80 = 2;
    uStack_d0 = uStack_e8;
    uStack_60 = uStack_7c;
    uStack_5c = uStack_78;
    uStack_3c = uStack_e8;
    uStack_9c = arm_dma_map_page(0,_DAT_c08424f8 + (uStack_78 + 0x40000000 >> 0xc) * 0x20,
                                 uStack_78 & 0xfff,uStack_7c,2,0);
    iStack_8c = _DAT_c08424f8 + (uStack_5c + 0x40000000 >> 0xc) * 0x20;
    uStack_90 = uStack_5c & 0xfff;
    uStack_88 = uStack_58;
    uStack_94 = uStack_60;
    uStack_98 = uStack_64;
    uStack_9d = 1;
    *(undefined4 *)(iStack_24 + 0x38) = uStack_9c;
    _DAT_c084b054 = 0;
    *(uint *)(iStack_24 + 0x30) = uStack_28 << 0x10 | 1;
    iStack_18 = 100;
    uStack_41 = _DAT_c084b054 != 0;
    uStack_84 = uStack_9c;
    uStack_40 = uStack_9c;
    if (!(bool)uStack_41) {
      iStack_1c = 100;
      init_wait_entry(auStack_278,0);
      while( true ) {
        uStack_48 = prepare_to_wait_event(0xc084b04c,auStack_278,2);
        uStack_49 = _DAT_c084b054 != 0;
        if (((bool)uStack_49) && (iStack_1c == 0)) {
          iStack_1c = 1;
        }
        if (((bool)uStack_49) || (iStack_1c == 0)) {
          bVar2 = true;
        }
        else {
          bVar2 = false;
        }
        if (bVar2) break;
        iStack_1c = schedule_timeout(iStack_1c);
      }
      finish_wait(0xc084b04c,auStack_278);
      iStack_18 = iStack_1c;
    }
    iStack_14 = iStack_18;
    mutex_unlock(0xc084b040);
    sp_crypto_free_dev(iStack_20,0x2018042a);
    if (iStack_14 == 0) {
      printk(&DAT_c077dae0);
      iStack_14 = -0x6e;
    }
    else if (iStack_14 < 1) {
      printk(&DAT_c077daf4,iStack_14);
    }
    else {
      iStack_14 = 0;
    }
    _DAT_c084b054 = 1;
    uStack_238 = param_2[1];
    uStack_230 = 0;
    uStack_234 = uStack_34;
    uStack_23c = 1;
    uStack_240 = 0;
    uStack_244 = 0;
    uStack_248 = 0;
    puStack_24c = &DAT_c0805024;
    uStack_250 = 1;
    arm_dma_unmap_page(0,uStack_34,uStack_238,1,0);
    uStack_254 = uStack_230;
    uStack_258 = uStack_234;
    uStack_25c = uStack_238;
    uStack_260 = uStack_23c;
    uStack_261 = 1;
    uStack_200 = param_3[1];
    uStack_1f8 = 0;
    uStack_1fc = uStack_38;
    uStack_204 = 1;
    uStack_208 = 0;
    uStack_20c = 0;
    uStack_210 = 0;
    puStack_214 = &DAT_c0805024;
    uStack_218 = 1;
    arm_dma_unmap_page(0,uStack_38,uStack_200,1,0);
    uStack_21c = uStack_1f8;
    uStack_220 = uStack_1fc;
    uStack_224 = uStack_200;
    uStack_228 = uStack_204;
    uStack_229 = 1;
    uStack_1c8 = param_4[1];
    uStack_1c0 = 0;
    uStack_1c4 = uStack_3c;
    uStack_1cc = 1;
    uStack_1d0 = 0;
    uStack_1d4 = 0;
    uStack_1d8 = 0;
    puStack_1dc = &DAT_c0805024;
    uStack_1e0 = 1;
    arm_dma_unmap_page(0,uStack_3c,uStack_1c8,1,0);
    uStack_1e4 = uStack_1c0;
    uStack_1e8 = uStack_1c4;
    uStack_1ec = uStack_1c8;
    uStack_1f0 = uStack_1cc;
    uStack_1f1 = 1;
    uStack_190 = param_1[1];
    uStack_188 = 0;
    uStack_18c = uStack_40;
    uStack_194 = 2;
    uStack_198 = 0;
    uStack_19c = 0;
    uStack_1a0 = 0;
    puStack_1a4 = &DAT_c0805024;
    uStack_1a8 = 2;
    arm_dma_unmap_page(0,uStack_40,uStack_190,2,0);
    uStack_1ac = uStack_188;
    uStack_1b0 = uStack_18c;
    uStack_1b4 = uStack_190;
    uStack_1b8 = uStack_194;
    uStack_1b9 = 1;
    if (iStack_14 == 0) {
      adjust_data_bits(param_1);
    }
  }
  return iStack_14;
}
