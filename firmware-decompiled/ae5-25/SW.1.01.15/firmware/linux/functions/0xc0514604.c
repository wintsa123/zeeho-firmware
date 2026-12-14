// 功能：初始化会话的对称密码或 AEAD 算法：分配 skcipher/aead、校验密钥长度区间、设置密钥、初始化等待队列与异步完成上下文，并申请请求缓冲保存 tfm 与回调信息。
// 名称：cryptodev_cipher_init
// 地址：0xc0514604
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
cryptodev_cipher_init
          (undefined4 *param_1,uint param_2,undefined4 param_3,uint param_4,undefined4 param_5,
          int param_6)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  undefined *puVar8;
  undefined4 uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;

  if (param_6 == 0) {
    puVar1 = (undefined4 *)crypto_alloc_skcipher(param_2,0,0);
    param_1[6] = puVar1;
    if (puVar1 < (undefined4 *)0xfffff001) {
      iVar3 = puVar1[0x18];
      puVar8 = *(undefined **)(iVar3 + 0xa8);
      if (puVar8 == &DAT_c06dd6c8 || puVar8 == &DAT_c06dd6f8) {
        uVar7 = *(uint *)(iVar3 + 0xc4);
        uVar6 = *(uint *)(iVar3 + 200);
      }
      else if (puVar8 == &DAT_c06dd728) {
        uVar7 = *(uint *)(iVar3 + 0xbc);
        uVar6 = *(uint *)(iVar3 + 0xc0);
      }
      else {
        uVar7 = *(uint *)(iVar3 + -0x2c);
        uVar6 = *(uint *)(iVar3 + -0x28);
      }
      if ((uVar6 == 0) || (uVar7 <= param_4 && param_4 <= uVar6)) {
        param_1[1] = *(undefined4 *)(iVar3 + 0x14);
        param_1[4] = puVar1[3];
        param_1[5] = *(undefined4 *)(puVar1[0x18] + 0x1c);
        iVar3 = (*(code *)*puVar1)(puVar1,param_3,param_4);
        if (iVar3 == 0) {
          param_1[2] = 0;
          param_1[3] = param_5;
          param_1[10] = 0;
          __init_waitqueue_head(param_1 + 0xb,"&x->wait",0xc0847acc);
          iVar4 = param_1[6];
          iVar3 = __kmalloc(*(int *)(iVar4 + 0x10) + 0x40,0x24000c0);
          if (iVar3 != 0) {
            param_1[7] = iVar3;
            *(int *)(iVar3 + 0x20) = iVar4 + 0x40;
            *(undefined4 **)(iVar3 + 0x1c) = param_1 + 10;
            *(undefined4 *)(iVar3 + 0x18) = 0xc0514535;
            *(undefined4 *)(iVar3 + 0x24) = 0x400;
            goto LAB_c0514766;
          }
          param_1[7] = 0;
          if (_DAT_c0847ac0 < 1) {
            uVar5 = 0xfffffff4;
            uVar2 = 0;
          }
          else {
            iVar3 = *(int *)(((uint)&uStack_38 & 0xffffe000) + 0xc);
            uStack_38 = 0xe2;
            uVar5 = 0xfffffff4;
            printk(&DAT_c075f61c,iVar3 + 0x30c,*(undefined4 *)(iVar3 + 0x1e8),
                   "cryptodev_cipher_init");
            uVar2 = param_1[7];
          }
        }
        else if (_DAT_c0847ac0 < 1) {
          uVar2 = param_1[7];
          uVar5 = 0xffffffea;
        }
        else {
          uStack_30 = param_4 << 3;
          iVar3 = *(int *)(((uint)&uStack_38 & 0xffffe000) + 0xc);
          uStack_38 = 0xd5;
          uVar5 = 0xffffffea;
          uStack_34 = param_2;
          printk(&DAT_c075ed68,iVar3 + 0x30c,*(undefined4 *)(iVar3 + 0x1e8),"cryptodev_cipher_init")
          ;
          uVar2 = param_1[7];
        }
      }
      else {
        if (0 < _DAT_c0847ac0) {
          iVar3 = *(int *)(((uint)&uStack_38 & 0xffffe000) + 0xc);
          uStack_38 = 0x83;
          uStack_34 = param_4;
          uStack_30 = param_2;
          uStack_2c = uVar7;
          uStack_28 = uVar6;
          printk(&DAT_c075f59c,iVar3 + 0x30c,*(undefined4 *)(iVar3 + 0x1e8),"check_key_size");
        }
        printk("[%s] line:%d\n","check_key_size",0x85);
        printk("keylen:%d, min:%d, max:%d\n",param_4,uVar7,uVar6);
        uVar5 = 0xffffffea;
        uVar2 = param_1[7];
      }
      kzfree(uVar2);
      crypto_destroy_tfm(param_1[6],param_1[6] + 0x40);
      return uVar5;
    }
    if (_DAT_c0847ac0 < 1) {
      return 0xffffffea;
    }
    uStack_38 = 0x9c;
LAB_c05147c0:
    iVar3 = *(int *)(((uint)&uStack_38 & 0xffffe000) + 0xc);
    uStack_34 = param_2;
    printk(&DAT_c075f564,iVar3 + 0x30c,*(undefined4 *)(iVar3 + 0x1e8),"cryptodev_cipher_init");
    return 0xffffffea;
  }
  uVar6 = crypto_alloc_aead(param_2,0);
  param_1[8] = uVar6;
  if (0xfffff000 < uVar6) {
    if (_DAT_c0847ac0 < 1) {
      return 0xffffffea;
    }
    uStack_38 = 0xc9;
    goto LAB_c05147c0;
  }
  param_1[1] = *(undefined4 *)(*(int *)(uVar6 + 0x60) + 0x14);
  param_1[4] = *(undefined4 *)(*(int *)(uVar6 + 0x60) + -0x24);
  param_1[5] = *(undefined4 *)(*(int *)(uVar6 + 0x60) + 0x1c);
  iVar3 = crypto_aead_setkey(uVar6,param_3,param_4);
  if (iVar3 == 0) {
    param_1[2] = param_6;
    param_1[3] = param_5;
    param_1[10] = 0;
    __init_waitqueue_head(param_1 + 0xb,"&x->wait",0xc0847acc);
    iVar4 = param_1[8];
    iVar3 = __kmalloc(*(int *)(iVar4 + 4) + 0x40,0x24000c0);
    if (iVar3 != 0) {
      param_1[9] = iVar3;
      *(int *)(iVar3 + 0x10) = iVar4 + 0x40;
      *(undefined4 **)(iVar3 + 0xc) = param_1 + 10;
      *(undefined4 *)(iVar3 + 8) = 0xc0514535;
      *(undefined4 *)(iVar3 + 0x14) = 0x400;
LAB_c0514766:
      *param_1 = 1;
      return 0;
    }
    param_1[9] = 0;
    if (_DAT_c0847ac0 < 1) {
      uVar2 = 0xfffffff4;
      goto LAB_c0514802;
    }
    iVar3 = *(int *)(((uint)&uStack_38 & 0xffffe000) + 0xc);
    uStack_38 = 0xed;
    uVar2 = 0xfffffff4;
    printk(&DAT_c075f61c,iVar3 + 0x30c,*(undefined4 *)(iVar3 + 0x1e8),"cryptodev_cipher_init");
  }
  else {
    if (0 < _DAT_c0847ac0) {
      uStack_30 = param_4 << 3;
      iVar3 = *(int *)(((uint)&uStack_38 & 0xffffe000) + 0xc);
      uStack_38 = 0xd5;
      uStack_34 = param_2;
      printk(&DAT_c075ed68,iVar3 + 0x30c,*(undefined4 *)(iVar3 + 0x1e8),"cryptodev_cipher_init");
    }
    uVar2 = 0xffffffea;
  }
  if (param_1[9] != 0) {
    kzfree();
  }
LAB_c0514802:
  iVar3 = param_1[8];
  if (iVar3 == 0) {
    return uVar2;
  }
  crypto_destroy_tfm(iVar3,iVar3 + 0x40);
  return uVar2;
}
