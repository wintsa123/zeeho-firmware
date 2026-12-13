// 功能：功能未能确认；可见对 __memzero、mmiocpy 的调用。
// 名称：sp_aes_gcm_decrypt
// 地址：0xc05ff37e
// 组件：Linux
// 反编译器：Ghidra 12.2

int sp_aes_gcm_decrypt(int param_1)

{
  int iVar1;
  uint uVar2;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int *piStack_64;
  int iStack_60;
  int *piStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  uint uStack_24;
  uint uStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  uint uStack_10;
  int iStack_c;

  iStack_c = 0;
  iStack_58 = *(int *)(param_1 + 0x10);
  iStack_48 = iStack_58 + -0x40;
  iStack_1c = iStack_58 + 0x40;
  uStack_10 = 0;
  uStack_20 = 0;
  uStack_24 = *(int *)(param_1 + 0x1c) - *(int *)(iStack_58 + 0x70);
  *(undefined4 *)(iStack_58 + 0x74) = 0x80;
  uStack_28 = *(undefined4 *)(iStack_58 + 0x94);
  uStack_2c = 0x10;
  iStack_54 = iStack_58;
  iStack_50 = param_1;
  iStack_4c = iStack_58;
  iStack_18 = iStack_48;
  __memzero(uStack_28,0x10);
  mmiocpy(*(void **)(iStack_1c + 0x48),*(void **)(param_1 + 0x20),*(size_t *)(iStack_1c + 0x38));
  uVar2 = *(uint *)(*(int *)(iStack_1c + 0x48) + 0xc);
  uVar2 = (uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 | uVar2 >> 0x18
          ) + 1;
  *(uint *)(*(int *)(iStack_1c + 0x48) + 0xc) =
       uVar2 * 0x1000000 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 | uVar2 >> 0x18
  ;
  iVar1 = sp_aes_gcm_is_zc_valid(param_1);
  if (iVar1 != 0) {
    if (*(int *)(param_1 + 0x24) == *(int *)(param_1 + 0x28)) {
      iVar1 = sp_aes_gcm_decrypt_zc_sb(param_1);
      return iVar1;
    }
    iVar1 = sp_aes_gcm_decrypt_zc(param_1);
    return iVar1;
  }
  iStack_78 = *(int *)(param_1 + 0x24);
  piStack_64 = &iStack_78;
  iStack_74 = *(int *)(iStack_78 + 4);
  iStack_70 = *(int *)(param_1 + 0x28);
  piStack_5c = &iStack_70;
  iStack_6c = *(int *)(iStack_70 + 4);
  iStack_68 = iStack_78;
  iStack_60 = iStack_70;
  if (*(int *)(param_1 + 0x18) != 0) {
    scatterwalk_map_and_copy
              (*(undefined4 *)(iStack_1c + 0x68),iStack_78,0,*(undefined4 *)(param_1 + 0x18),0);
    uVar2 = *(uint *)(param_1 + 0x18) & 0xf;
    if (uVar2 == 0) {
      iStack_34 = 0;
    }
    else {
      iStack_34 = 0x10 - uVar2;
    }
    iStack_30 = *(int *)(param_1 + 0x18) + *(int *)(iStack_1c + 0x68);
    iStack_14 = iStack_34;
    if (iStack_34 != 0) {
      __memzero(iStack_30,iStack_34);
    }
    iStack_c = sp_aes_gcm_do_mac(iStack_1c,*(undefined4 *)(iStack_1c + 0x70),
                                 *(int *)(param_1 + 0x18) + iStack_14,1,1);
    if (iStack_c != 0) {
      printk(&DAT_c077d64c,"sp_aes_gcm_decrypt",0x2d2);
      return iStack_c;
    }
    scatterwalk_advance_ex(&iStack_78,*(undefined4 *)(param_1 + 0x18));
    scatterwalk_advance_ex(&iStack_70,*(undefined4 *)(param_1 + 0x18));
  }
  while( true ) {
    if (uStack_24 <= uStack_10) {
      **(int **)(iStack_1c + 0x68) = (*(uint *)(param_1 + 0x18) >> 0x1d) << 0x18;
      uVar2 = *(uint *)(param_1 + 0x18);
      *(uint *)(*(int *)(iStack_1c + 0x68) + 4) =
           uVar2 << 0x1b | ((uVar2 & 0x1fffffff) >> 5 & 0xff) << 0x10 |
           ((uVar2 & 0x1fffffff) >> 0xd & 0xff) << 8 | (uVar2 & 0x1fffffff) >> 0x15;
      *(uint *)(*(int *)(iStack_1c + 0x68) + 8) = (uStack_24 >> 0x1d) << 0x18;
      *(uint *)(*(int *)(iStack_1c + 0x68) + 0xc) =
           uStack_24 << 0x1b | ((uStack_24 & 0x1fffffff) >> 5 & 0xff) << 0x10 |
           ((uStack_24 & 0x1fffffff) >> 0xd & 0xff) << 8 | (uStack_24 & 0x1fffffff) >> 0x15;
      iStack_c = sp_aes_gcm_do_mac(iStack_1c,*(undefined4 *)(iStack_1c + 0x70),0x10,1,1);
      if (iStack_c == 0) {
        mmiocpy(*(void **)(iStack_1c + 0x48),*(void **)(param_1 + 0x20),
                *(size_t *)(iStack_1c + 0x38));
        iStack_c = sp_aes_gcm_do_crypt(iStack_1c,*(undefined4 *)(iStack_1c + 100),
                                       *(undefined4 *)(iStack_1c + 100),0x10,1,1);
        if (iStack_c == 0) {
          scatterwalk_map_and_copy
                    (*(undefined4 *)(iStack_1c + 0x68),iStack_78,iStack_74 - *(int *)(iStack_78 + 4)
                     ,*(undefined4 *)(iStack_1c + 0x30),0);
          iVar1 = memcmp(*(void **)(iStack_1c + 0x54),*(void **)(iStack_1c + 0x68),
                         *(size_t *)(iStack_1c + 0x30));
          if (iVar1 == 0) {
            iStack_c = 0;
          }
          else {
            iStack_c = -0x4a;
          }
          if (iStack_c != 0) {
            printk(&DAT_c077d8ec,"sp_aes_gcm_decrypt",0x30f);
          }
        }
        else {
          printk(&DAT_c077d754,"sp_aes_gcm_decrypt",0x309);
        }
      }
      else {
        printk(&DAT_c077d728,"sp_aes_gcm_decrypt",0x304);
      }
      return iStack_c;
    }
    uStack_20 = uStack_24 - uStack_10;
    if (*(uint *)(iStack_1c + 0x78) <= uStack_24 - uStack_10) {
      uStack_20 = *(uint *)(iStack_1c + 0x78);
    }
    scatterwalk_map_and_copy
              (*(undefined4 *)(iStack_1c + 0x68),iStack_78,iStack_74 - *(int *)(iStack_78 + 4),
               uStack_20,0);
    if (uStack_20 < *(uint *)(iStack_1c + 0x78)) {
      if ((uStack_20 & 0xf) == 0) {
        iStack_3c = 0;
      }
      else {
        iStack_3c = 0x10 - (uStack_20 & 0xf);
      }
      iStack_38 = uStack_20 + *(int *)(iStack_1c + 0x68);
      iStack_14 = iStack_3c;
      if (iStack_3c != 0) {
        __memzero(iStack_38,iStack_3c);
      }
    }
    else {
      iStack_14 = 0;
    }
    iStack_c = sp_aes_gcm_do_crypt(iStack_1c,*(undefined4 *)(iStack_1c + 0x70),
                                   *(undefined4 *)(iStack_1c + 0x74),iStack_14 + uStack_20,1,0);
    if (iStack_c != 0) break;
    if (iStack_14 != 0) {
      iStack_40 = uStack_20 + *(int *)(iStack_1c + 0x6c);
      iStack_44 = iStack_14;
      if (iStack_14 != 0) {
        __memzero(iStack_40,iStack_14);
      }
    }
    iStack_c = sp_aes_gcm_do_mac(iStack_1c,*(undefined4 *)(iStack_1c + 0x70),uStack_20 + iStack_14,1
                                 ,0);
    if (iStack_c != 0) {
      printk(&DAT_c077d66c,"sp_aes_gcm_decrypt",0x2f1);
      return iStack_c;
    }
    crypto_ctx_wait(iStack_1c + 0x18);
    crypto_ctx_wait(iStack_1c);
    scatterwalk_map_and_copy
              (*(undefined4 *)(iStack_1c + 0x6c),iStack_70,iStack_6c - *(int *)(iStack_70 + 4),
               uStack_20,1);
    uStack_10 = uStack_20 + uStack_10;
    scatterwalk_advance_ex(&iStack_78,uStack_20);
    scatterwalk_advance_ex(&iStack_70,uStack_20);
  }
  printk(&DAT_c077d68c,"sp_aes_gcm_decrypt",0x2ea);
  return iStack_c;
}
