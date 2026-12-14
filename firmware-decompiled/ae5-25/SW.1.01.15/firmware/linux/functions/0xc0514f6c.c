// 功能：执行 SRTP 认证加解密：加密方向先原地加密负载，再对头部数据求摘要并把标签写入用户缓冲；解密方向先读取标签、计算并比对摘要，通过后再原地解密负载，认证不一致返回 -EBADMSG。
// 名称：srtp_auth_n_crypt
// 地址：0xc0514f6c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int srtp_auth_n_crypt(int param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5,
                     uint param_6)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uStack_a8;
  int iStack_a4;
  undefined1 auStack_a0 [64];
  undefined1 auStack_60 [64];

  if (*(short *)(param_2 + 4) == 0) {
    if ((*(int *)(param_1 + 0x14) != 0) &&
       (iVar1 = cryptodev_cipher_encrypt(param_1 + 0x14,param_5,param_5,param_6), iVar1 != 0)) {
      if (_DAT_c0847ac0 < 0) {
        return iVar1;
      }
      iVar5 = *(int *)(((uint)&uStack_a8 & 0xffffe000) + 0xc);
      uStack_a8 = 0x1ed;
      iStack_a4 = iVar1;
      printk(&DAT_c075f774,iVar5 + 0x30c,*(undefined4 *)(iVar5 + 0x1e8),"srtp_auth_n_crypt");
      return iVar1;
    }
    if (*(int *)(param_1 + 0x5c) != 0) {
      if ((param_4 != 0) &&
         (iVar1 = cryptodev_hash_update(param_1 + 0x5c,param_3,param_4), iVar1 != 0)) {
joined_r0xc0515260:
        if (_DAT_c0847ac0 < 0) {
          return iVar1;
        }
        iVar5 = *(int *)(((uint)&uStack_a8 & 0xffffe000) + 0xc);
        printk(&DAT_c075f7b0,iVar5 + 0x30c,*(undefined4 *)(iVar5 + 0x1e8),"srtp_auth_n_crypt");
        return iVar1;
      }
      iVar1 = cryptodev_hash_final(param_1 + 0x5c,auStack_60);
      if (iVar1 != 0) {
joined_r0xc0515280:
        if (_DAT_c0847ac0 < 0) {
          return iVar1;
        }
        iVar5 = *(int *)(((uint)&uStack_a8 & 0xffffe000) + 0xc);
        printk(&DAT_c075f7e8,iVar5 + 0x30c,*(undefined4 *)(iVar5 + 0x1e8),"srtp_auth_n_crypt");
        return iVar1;
      }
      uVar2 = *(uint *)(param_2 + 0x1c);
      uVar3 = *(uint *)(param_2 + 0x20);
      uVar4 = *(uint *)(((uint)&uStack_a8 & 0xffffe000) + 8);
      if (!CARRY4(uVar2,uVar3) && uVar2 + uVar3 <= uVar4) {
        uVar4 = 0;
      }
      if (uVar4 == 0) {
        uVar3 = arm_copy_to_user(uVar2,auStack_60);
      }
      if (uVar3 != 0) {
        return -0xe;
      }
    }
  }
  else {
    if (*(int *)(param_1 + 0x5c) != 0) {
      uVar2 = *(uint *)(param_2 + 0x20);
      uVar3 = param_6;
      if (0x3f < param_6) {
        uVar3 = 0x40;
      }
      if (uVar3 < uVar2) {
        if (_DAT_c0847ac0 < 1) {
          return -0x16;
        }
        iVar1 = *(int *)(((uint)&uStack_a8 & 0xffffe000) + 0xc);
        uStack_a8 = 0x209;
        printk(&DAT_c075f820,iVar1 + 0x30c,*(undefined4 *)(iVar1 + 0x1e8),"srtp_auth_n_crypt");
        return -0x16;
      }
      uVar3 = *(uint *)(param_2 + 0x1c);
      uVar4 = *(uint *)(((uint)&uStack_a8 & 0xffffe000) + 8);
      if (!CARRY4(uVar3,uVar2) && uVar3 + uVar2 <= uVar4) {
        uVar4 = 0;
      }
      if (uVar4 == 0) {
        uVar3 = arm_copy_from_user(auStack_a0,uVar3,uVar2);
      }
      else {
        uVar3 = uVar2;
      }
      if (uVar3 != 0) {
        __memzero(auStack_a0 + (uVar2 - uVar3),uVar3);
        return -0xe;
      }
      iVar1 = cryptodev_hash_update(param_1 + 0x5c,param_3,param_4);
      if (iVar1 != 0) goto joined_r0xc0515260;
      iVar1 = cryptodev_hash_final(param_1 + 0x5c,auStack_60);
      if (iVar1 != 0) goto joined_r0xc0515280;
      iVar1 = memcmp(auStack_a0,auStack_60,*(size_t *)(param_2 + 0x20));
      if (iVar1 != 0) {
        if (_DAT_c0847ac0 < 2) {
          return -0x4a;
        }
        iVar1 = *(int *)(((uint)&uStack_a8 & 0xffffe000) + 0xc);
        uStack_a8 = 0x21e;
        printk(&DAT_c075f854,iVar1 + 0x30c,*(undefined4 *)(iVar1 + 0x1e8),"srtp_auth_n_crypt");
        return -0x4a;
      }
    }
    if ((*(int *)(param_1 + 0x14) != 0) &&
       (iVar1 = cryptodev_cipher_decrypt(param_1 + 0x14,param_5,param_5,param_6), iVar1 != 0)) {
      if (_DAT_c0847ac0 < 0) {
        return iVar1;
      }
      iVar5 = *(int *)(((uint)&uStack_a8 & 0xffffe000) + 0xc);
      uStack_a8 = 0x228;
      iStack_a4 = iVar1;
      printk(&DAT_c075f88c,iVar5 + 0x30c,*(undefined4 *)(iVar5 + 0x1e8),"srtp_auth_n_crypt");
      return iVar1;
    }
  }
  *(uint *)(param_2 + 0x2c) = param_6;
  return 0;
}
