// 功能：ChaCha20-Poly1305 平台实现，分派解密请求并处理认证结果。
// 名称：sp_chacha20poly1305_decrypt
// 地址：0xc060275a
// 组件：Linux
// 反编译器：Ghidra 12.2

int sp_chacha20poly1305_decrypt(int param_1)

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
  int iStack_10;
  uint uStack_c;

  iStack_58 = *(int *)(param_1 + 0x10);
  iStack_48 = iStack_58 + -0x40;
  iStack_1c = iStack_58 + 0x40;
  uStack_c = 0;
  uStack_20 = 0;
  uStack_24 = *(int *)(param_1 + 0x1c) - *(int *)(iStack_58 + 0x70);
  iStack_14 = 0;
  uStack_28 = *(undefined4 *)(iStack_58 + 0x94);
  uStack_2c = 0x18;
  iStack_54 = iStack_58;
  iStack_50 = param_1;
  iStack_4c = iStack_58;
  iStack_18 = iStack_48;
  __memzero(uStack_28,0x18);
  mmiocpy(*(void **)(iStack_1c + 0x48),*(void **)(param_1 + 0x20),*(size_t *)(iStack_1c + 0x38));
  **(undefined4 **)(iStack_1c + 0x48) = 0;
  *(uint *)(iStack_1c + 0x20) = *(uint *)(iStack_1c + 0x20) & 0xffffff7f;
  *(undefined4 *)(iStack_1c + 0x34) = 0x80;
  iStack_14 = sp_chacha20poly1305_calc_mackey(iStack_1c);
  if (iStack_14 == 0) {
    iVar1 = sp_chacha20poly1305_is_zc_valid(param_1);
    if (iVar1 != 0) {
      if (*(int *)(param_1 + 0x24) == *(int *)(param_1 + 0x28)) {
        iVar1 = sp_chacha20poly1305_decrypt_zc_sb(param_1);
        return iVar1;
      }
      iVar1 = sp_chacha20poly1305_decrypt_zc(param_1);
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
      iStack_10 = iStack_34;
      if (iStack_34 != 0) {
        __memzero(iStack_30,iStack_34);
      }
      iStack_14 = sp_chacha20poly1305_do_mac
                            (iStack_1c,*(undefined4 *)(iStack_1c + 0x70),
                             *(int *)(param_1 + 0x18) + iStack_10,1,1);
      if (iStack_14 != 0) {
        printk(&DAT_c077d774,"sp_chacha20poly1305_decrypt",0x5a6);
        return iStack_14;
      }
      scatterwalk_advance_ex(&iStack_78,*(undefined4 *)(param_1 + 0x18));
      scatterwalk_advance_ex(&iStack_70,*(undefined4 *)(param_1 + 0x18));
    }
    while (uStack_c < uStack_24) {
      uStack_20 = uStack_24 - uStack_c;
      if (*(uint *)(iStack_1c + 0x78) <= uStack_24 - uStack_c) {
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
        iStack_10 = iStack_3c;
        if (iStack_3c != 0) {
          __memzero(iStack_38,iStack_3c);
        }
      }
      else {
        iStack_10 = 0;
      }
      iStack_14 = sp_chacha20poly1305_do_mac
                            (iStack_1c,*(undefined4 *)(iStack_1c + 0x70),uStack_20 + iStack_10,1,0);
      if (iStack_14 != 0) {
        printk(&DAT_c077d798,"sp_chacha20poly1305_decrypt",0x5bc);
        return iStack_14;
      }
      if (uStack_20 < *(uint *)(iStack_1c + 0x78)) {
        if ((uStack_20 & 0x3f) == 0) {
          iStack_44 = 0;
        }
        else {
          iStack_44 = 0x40 - (uStack_20 & 0x3f);
        }
        iStack_40 = uStack_20 + *(int *)(iStack_1c + 0x68);
        iStack_10 = iStack_44;
        if (iStack_44 != 0) {
          __memzero(iStack_40,iStack_44);
        }
      }
      iStack_14 = sp_chacha20poly1305_do_crypt
                            (iStack_1c,*(undefined4 *)(iStack_1c + 0x70),
                             *(undefined4 *)(iStack_1c + 0x74),iStack_10 + uStack_20,1,0);
      if (iStack_14 != 0) {
        printk(&DAT_c077d7bc,"sp_chacha20poly1305_decrypt",0x5c6);
        return iStack_14;
      }
      crypto_ctx_wait(iStack_1c + 0x18);
      crypto_ctx_wait(iStack_1c);
      scatterwalk_map_and_copy
                (*(undefined4 *)(iStack_1c + 0x6c),iStack_70,iStack_6c - *(int *)(iStack_70 + 4),
                 uStack_20,1);
      uStack_c = uStack_20 + uStack_c;
      scatterwalk_advance_ex(&iStack_78,uStack_20);
      scatterwalk_advance_ex(&iStack_70,uStack_20);
    }
    **(undefined4 **)(iStack_1c + 0x68) = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(*(int *)(iStack_1c + 0x68) + 4) = 0;
    *(uint *)(*(int *)(iStack_1c + 0x68) + 8) = uStack_24;
    *(undefined4 *)(*(int *)(iStack_1c + 0x68) + 0xc) = 0;
    *(uint *)(iStack_1c + 0x20) = *(uint *)(iStack_1c + 0x20) | 0x80;
    iStack_14 = sp_chacha20poly1305_do_mac(iStack_1c,*(undefined4 *)(iStack_1c + 0x70),0x10,1,1);
    if (iStack_14 == 0) {
      scatterwalk_map_and_copy
                (*(undefined4 *)(iStack_1c + 0x68),iStack_78,iStack_74 - *(int *)(iStack_78 + 4),
                 *(undefined4 *)(iStack_1c + 0x30),0);
      iVar1 = memcmp(*(void **)(iStack_1c + 0x54),*(void **)(iStack_1c + 0x68),
                     *(size_t *)(iStack_1c + 0x30));
      if (iVar1 == 0) {
        iStack_14 = 0;
      }
      else {
        iStack_14 = -0x4a;
      }
      if (iStack_14 != 0) {
        printk(&DAT_c077d8ec,"sp_chacha20poly1305_decrypt",0x5e0);
      }
    }
    else {
      printk(&DAT_c077d7e0,"sp_chacha20poly1305_decrypt",0x5da);
    }
  }
  else {
    printk(&DAT_c077d6d0,"sp_chacha20poly1305_decrypt",0x591);
  }
  return iStack_14;
}
