// 功能：功能未能确认；可见对 sp_aes_gcm_calc_mackey、printk 的调用。
// 名称：sp_aes_gcm_decrypt
// 地址：0xc05f935a
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05f9388) */
/* WARNING: Removing unreachable block (ram,0xc05f939c) */

int sp_aes_gcm_decrypt(int *param_1,int param_2,int param_3,uint param_4)

{
  uint uVar1;
  uint uStack_b0;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int *piStack_68;
  int iStack_64;
  int *piStack_60;
  int iStack_5c;
  int iStack_58;
  uint uStack_54;
  int iStack_50;
  uint uStack_4c;
  int iStack_48;
  uint uStack_44;
  int iStack_40;
  uint uStack_3c;
  int iStack_38;
  int iStack_34;
  uint uStack_30;
  uint uStack_2c;
  int iStack_28;
  uint uStack_24;
  int iStack_20;
  int *piStack_1c;
  int iStack_18;
  uint uStack_14;
  uint uStack_10;
  uint uStack_c;

  iStack_5c = *param_1;
  iStack_20 = iStack_5c + 0x40;
  uStack_24 = 0x10;
  iStack_28 = 0x20;
  uStack_c = 0;
  uStack_2c = 0;
  uStack_30 = 0;
  uStack_10 = 0;
  iStack_34 = 0;
  uStack_14 = 0;
  if ((param_2 == 0) && (param_3 == 0)) {
    iStack_18 = -0x16;
  }
  else {
    iStack_18 = 0;
  }
  iStack_58 = iStack_5c;
  if (iStack_18 == 0) {
    *(undefined4 *)(iStack_5c + 0x70) = 0x80;
    if (*(int *)(iStack_5c + 0x74) == 0) {
      iStack_18 = sp_aes_gcm_calc_mackey(iStack_20);
      if (iStack_18 != 0) {
        printk(&DAT_c077d6d0,"sp_aes_gcm_decrypt",0x242);
        return iStack_18;
      }
      mmiocpy((void *)(iStack_20 + 0x44),(void *)param_1[1],*(size_t *)(iStack_20 + 0x54));
      mmiocpy(*(void **)(iStack_20 + 0x58),(void *)param_1[1],*(size_t *)(iStack_20 + 0x54));
      uVar1 = *(uint *)(*(int *)(iStack_20 + 0x58) + 0xc);
      uVar1 = (uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
              uVar1 >> 0x18) + 1;
      *(uint *)(*(int *)(iStack_20 + 0x58) + 0xc) =
           uVar1 * 0x1000000 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
           uVar1 >> 0x18;
      *(undefined4 *)(iStack_20 + 0x34) = 1;
    }
    if (param_2 == 0) {
      if (*(int *)(iStack_20 + 0x40) == 0) {
        iStack_18 = 0;
      }
      else {
        iStack_18 = -0x16;
      }
      if (iStack_18 < 0) {
        printk(&DAT_c077d6f0,"sp_aes_gcm_decrypt",0x24c);
      }
      else {
        scatterwalk_map_and_copy
                  (*(int *)(iStack_20 + 0x84) + *(int *)(iStack_20 + 0x3c),param_3,0,param_4,0);
        *(uint *)(iStack_20 + 0x3c) = *(int *)(iStack_20 + 0x3c) + param_4;
        *(undefined4 *)(iStack_20 + 0x38) = 1;
      }
    }
    else if (param_3 == 0) {
      if (*(int *)(iStack_20 + 0x38) == 0) {
        uStack_10 = uStack_24 - 1 & *(uint *)(iStack_20 + 0x40);
        uStack_4c = -uStack_10 & 0xf;
        iStack_48 = uStack_10 + *(int *)(iStack_20 + 0x84);
        uStack_30 = uStack_4c;
        if (uStack_4c != 0) {
          __memzero(iStack_48,uStack_4c);
        }
        piStack_1c = (int *)(uStack_30 + uStack_10 + *(int *)(iStack_20 + 0x84));
      }
      else {
        *(undefined4 *)(iStack_20 + 0x38) = 0;
        uStack_54 = -*(int *)(iStack_20 + 0x3c) & 0xf;
        iStack_50 = *(int *)(iStack_20 + 0x3c) + *(int *)(iStack_20 + 0x84);
        uStack_30 = uStack_54;
        if (uStack_54 != 0) {
          __memzero(iStack_50,uStack_54);
        }
        piStack_1c = (int *)(uStack_30 + *(int *)(iStack_20 + 0x3c) + *(int *)(iStack_20 + 0x84));
      }
      *piStack_1c = (*(uint *)(iStack_20 + 0x3c) >> 0x1d) << 0x18;
      uVar1 = *(uint *)(iStack_20 + 0x3c);
      piStack_1c[1] =
           uVar1 << 0x1b | ((uVar1 & 0x1fffffff) >> 5 & 0xff) << 0x10 |
           ((uVar1 & 0x1fffffff) >> 0xd & 0xff) << 8 | (uVar1 & 0x1fffffff) >> 0x15;
      piStack_1c[2] = (*(uint *)(iStack_20 + 0x40) >> 0x1d) << 0x18;
      uVar1 = *(uint *)(iStack_20 + 0x40);
      piStack_1c[3] =
           uVar1 << 0x1b | ((uVar1 & 0x1fffffff) >> 5 & 0xff) << 0x10 |
           ((uVar1 & 0x1fffffff) >> 0xd & 0xff) << 8 | (uVar1 & 0x1fffffff) >> 0x15;
      piStack_1c = piStack_1c + 4;
      *(uint *)(iStack_20 + 0x20) = *(uint *)(iStack_20 + 0x20) | 0x80;
      iStack_18 = sp_aes_gcm_do_mac(iStack_20,*(undefined4 *)(iStack_20 + 0x88),
                                    (int)piStack_1c - *(int *)(iStack_20 + 0x84),1,1);
      if (iStack_18 < 0) {
        printk(&DAT_c077d728,"sp_aes_gcm_decrypt",0x264);
      }
      else {
        mmiocpy(*(void **)(iStack_20 + 0x58),(void *)(iStack_20 + 0x44),
                *(size_t *)(iStack_20 + 0x54));
        iStack_18 = sp_aes_gcm_do_crypt(iStack_20,*(undefined4 *)(iStack_20 + 0x80),
                                        *(undefined4 *)(iStack_20 + 0x80),0x10,1,1);
        if (iStack_18 < 0) {
          printk(&DAT_c077d754,"sp_aes_gcm_decrypt",0x268);
        }
        else {
          if (0xf < param_4) {
            param_4 = 0x10;
          }
          scatterwalk_map_and_copy(*(undefined4 *)(iStack_20 + 0x7c),param_2,0,param_4,1);
        }
      }
    }
    else {
      uStack_10 = uStack_24 - 1 & -*(int *)(iStack_20 + 0x40);
      if (((uStack_24 < param_4 - uStack_10) &&
          ((iStack_28 - 1U & *(int *)(param_3 + 4) + uStack_10) == 0)) &&
         ((iStack_28 - 1U & *(int *)(param_2 + 4) + uStack_10) == 0)) {
        iStack_18 = sp_aes_gcm_decrypt_zc(param_1,param_2,param_3,param_4);
      }
      else {
        uStack_10 = 0;
        piStack_68 = &iStack_7c;
        iStack_78 = *(int *)(param_3 + 4);
        piStack_60 = &iStack_74;
        iStack_70 = *(int *)(param_2 + 4);
        uStack_b0 = param_4;
        iStack_7c = param_3;
        iStack_74 = param_2;
        iStack_6c = param_3;
        iStack_64 = param_2;
        if (*(int *)(iStack_20 + 0x38) == 0) {
          uStack_10 = uStack_24 - 1 & *(uint *)(iStack_20 + 0x40);
          if (uStack_10 != 0) {
            uStack_2c = uStack_24 - uStack_10;
            if (param_4 <= uStack_24 - uStack_10) {
              uStack_2c = param_4;
            }
            scatterwalk_map_and_copy(*(int *)(iStack_20 + 0x84) + uStack_10,param_3,0,uStack_2c,0);
            for (uStack_14 = uStack_10; uStack_14 < uStack_2c + uStack_10; uStack_14 = uStack_14 + 1
                ) {
              *(byte *)(uStack_14 + *(int *)(iStack_20 + 0x8c)) =
                   *(byte *)(uStack_14 + *(int *)(iStack_20 + 0x84)) ^
                   *(byte *)(uStack_14 + *(int *)(iStack_20 + 0x8c));
            }
            scatterwalk_map_and_copy(*(int *)(iStack_20 + 0x8c) + uStack_10,param_2,0,uStack_2c,1);
            *(uint *)(iStack_20 + 0x40) = *(int *)(iStack_20 + 0x40) + uStack_2c;
            uStack_b0 = param_4 - uStack_2c;
            uStack_10 = uStack_2c + uStack_10;
            if (uStack_10 < uStack_24) {
              return iStack_18;
            }
            scatterwalk_advance_ex(&iStack_7c,uStack_2c);
            scatterwalk_advance_ex(&iStack_74,uStack_2c);
          }
        }
        else {
          *(undefined4 *)(iStack_20 + 0x38) = 0;
          uStack_3c = -*(int *)(iStack_20 + 0x3c) & 0xf;
          iStack_38 = *(int *)(iStack_20 + 0x3c) + *(int *)(iStack_20 + 0x84);
          uStack_30 = uStack_3c;
          if (uStack_3c != 0) {
            __memzero(iStack_38,uStack_3c);
          }
          uStack_10 = *(int *)(iStack_20 + 0x3c) + uStack_30;
        }
        do {
          uVar1 = *(int *)(iStack_20 + 0x94) - uStack_10;
          uStack_2c = uStack_b0 - uStack_c;
          if (uVar1 <= uStack_b0 - uStack_c) {
            uStack_2c = uVar1;
          }
          scatterwalk_map_and_copy
                    (*(int *)(iStack_20 + 0x84) + uStack_10,iStack_7c,
                     iStack_78 - *(int *)(iStack_7c + 4),uStack_2c,0);
          uStack_44 = uStack_24 - 1 & -uStack_2c;
          iStack_40 = uStack_2c + uStack_10 + *(int *)(iStack_20 + 0x84);
          uStack_30 = uStack_44;
          if (uStack_44 != 0) {
            __memzero(iStack_40,uStack_44);
          }
          if ((uStack_2c != 0) &&
             (iStack_18 = sp_aes_gcm_do_crypt(iStack_20,*(int *)(iStack_20 + 0x88) + uStack_10,
                                              *(int *)(iStack_20 + 0x90) + uStack_10,
                                              uStack_30 + uStack_2c,1,0), iStack_18 != 0)) {
            printk(&DAT_c077d68c,"sp_aes_gcm_decrypt",0x295);
            return iStack_18;
          }
          iStack_34 = (uStack_2c & -uStack_24) + uStack_10;
          if ((iStack_34 != 0) &&
             (iStack_18 = sp_aes_gcm_do_mac(iStack_20,*(undefined4 *)(iStack_20 + 0x88),iStack_34,1,
                                            1), iStack_18 != 0)) {
            printk(&DAT_c077d66c,"sp_aes_gcm_decrypt",0x29b);
            return iStack_18;
          }
          crypto_ctx_wait(iStack_20);
          scatterwalk_map_and_copy
                    (*(int *)(iStack_20 + 0x8c) + uStack_10,iStack_74,
                     iStack_70 - *(int *)(iStack_74 + 4),uStack_2c,1);
          scatterwalk_advance_ex(&iStack_7c,uStack_2c);
          scatterwalk_advance_ex(&iStack_74,uStack_2c);
          uStack_10 = 0;
          uStack_c = uStack_2c + uStack_c;
          if ((uStack_30 != 0) && (iStack_34 != 0)) {
            mmiocpy(*(void **)(iStack_20 + 0x8c),(void *)(iStack_34 + *(int *)(iStack_20 + 0x8c)),
                    uStack_24);
            mmiocpy(*(void **)(iStack_20 + 0x84),(void *)(iStack_34 + *(int *)(iStack_20 + 0x84)),
                    uStack_24);
            break;
          }
        } while (uStack_c < uStack_b0);
        *(uint *)(iStack_20 + 0x40) = *(int *)(iStack_20 + 0x40) + uStack_b0;
        mmiocpy((void *)param_1[1],*(void **)(iStack_20 + 0x58),*(size_t *)(iStack_20 + 0x54));
      }
    }
  }
  else {
    printk(&DAT_c077d6ac,"sp_aes_gcm_decrypt",0x23d);
  }
  return iStack_18;
}
