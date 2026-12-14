// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BN_num_bits、CRYPTO_malloc、ERR_put_error、BN_bn2lebinpad、memset，使用字符串 "crypto/engine/eng_devcrypto.c"，并访问全局量 DAT_001dc9b0，根据条件分支处理。
// 名称：FUN_000f9c28
// 地址：0xf9c28
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int FUN_000f9c28(undefined4 param_1,BIGNUM *param_2,BIGNUM *param_3,BIGNUM *param_4)

{
  int iVar1;
  void *pvVar2;
  void *pvVar3;
  int iVar4;
  void *pvVar5;
  void *pvVar6;
  int iVar7;
  int iVar8;
  undefined4 local_78;
  undefined1 auStack_74 [4];
  undefined4 local_70;
  void *local_68;
  int local_64;
  void *local_60;
  int local_5c;
  void *local_58;
  int local_54;
  void *local_50;
  int local_4c;

  iVar1 = BN_num_bits(param_2);
  iVar7 = iVar1 + 7;
  if (iVar1 + 7 < 0) {
    iVar7 = iVar1 + 0xe;
  }
  iVar7 = iVar7 >> 3;
  pvVar2 = CRYPTO_malloc(iVar7,"crypto/engine/eng_devcrypto.c",0x977);
  if (pvVar2 == (void *)0x0) {
    ERR_put_error(4,0x68,0x41,"crypto/engine/eng_devcrypto.c",0x979);
    iVar1 = 0;
    iVar8 = 0;
    pvVar3 = (void *)0x0;
    pvVar5 = (void *)0x0;
    iVar4 = 0;
    pvVar6 = (void *)0x0;
  }
  else {
    BN_bn2lebinpad(param_2,pvVar2,iVar7);
    iVar1 = BN_num_bits(param_3);
    iVar8 = iVar1 + 7;
    if (iVar1 + 7 < 0) {
      iVar8 = iVar1 + 0xe;
    }
    iVar8 = iVar8 >> 3;
    pvVar3 = CRYPTO_malloc(iVar8,"crypto/engine/eng_devcrypto.c",0x97f);
    if (pvVar3 == (void *)0x0) {
      ERR_put_error(4,0x68,0x41,"crypto/engine/eng_devcrypto.c",0x981);
      iVar1 = 0;
      pvVar5 = (void *)0x0;
      iVar4 = 0;
      pvVar6 = (void *)0x0;
    }
    else {
      BN_bn2lebinpad(param_3,pvVar3,iVar8);
      iVar4 = BN_num_bits(param_4);
      iVar1 = iVar4 + 7;
      if (iVar4 + 7 < 0) {
        iVar1 = iVar4 + 0xe;
      }
      iVar1 = iVar1 >> 3;
      pvVar5 = CRYPTO_malloc(iVar1,"crypto/engine/eng_devcrypto.c",0x987);
      if (pvVar5 == (void *)0x0) {
        ERR_put_error(4,0x68,0x41,"crypto/engine/eng_devcrypto.c",0x989);
        iVar4 = 0;
        pvVar6 = (void *)0x0;
      }
      else {
        BN_bn2lebinpad(param_4,pvVar5,iVar1);
        pvVar6 = CRYPTO_malloc(iVar1,"crypto/engine/eng_devcrypto.c",0x98f);
        if (pvVar6 == (void *)0x0) {
          ERR_put_error(4,0x68,0x41,"crypto/engine/eng_devcrypto.c",0x991);
          iVar4 = 0;
        }
        else {
          memset(auStack_74,0,0x4c);
          local_78 = 0;
          local_5c = iVar8 << 3;
          local_70 = 0x10003;
          local_64 = iVar7 << 3;
          local_54 = iVar1 << 3;
          local_68 = pvVar2;
          local_60 = pvVar3;
          local_58 = pvVar5;
          local_50 = pvVar6;
          local_4c = local_54;
          iVar4 = ioctl(DAT_001dc9b0,0xc0506369,&local_78);
          if (-1 < iVar4) {
            iVar4 = 1;
            BN_lebin2bn(pvVar6,iVar1,param_1);
          }
        }
      }
    }
  }
  CRYPTO_clear_free(pvVar6);
  CRYPTO_clear_free(pvVar2,iVar7,"crypto/engine/eng_devcrypto.c",0x9ac);
  CRYPTO_clear_free(pvVar3,iVar8,"crypto/engine/eng_devcrypto.c",0x9ad);
  CRYPTO_clear_free(pvVar5,iVar1,"crypto/engine/eng_devcrypto.c",0x9ae);
  return iVar4;
}
