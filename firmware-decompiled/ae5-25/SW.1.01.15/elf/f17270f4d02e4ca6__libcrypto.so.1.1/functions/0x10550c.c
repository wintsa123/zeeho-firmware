// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_CIPHER_CTX_get_cipher_data、EVP_CIPHER_CTX_encrypting、CRYPTO_ocb128_decrypt、CRYPTO_ocb128_encrypt、CRYPTO_ocb128_aad，使用字符串 "crypto/evp/e_aes.c"，并访问全局量 LAB_001055ec，根据条件分支处理。
// 名称：FUN_0010550c
// 地址：0x10550c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int FUN_0010550c(undefined4 param_1,int param_2,void *param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  size_t sVar3;
  int iVar4;
  size_t *psVar5;
  uint __n;
  void *__dest;
  int local_2c;

  iVar1 = EVP_CIPHER_CTX_get_cipher_data();
  if (*(int *)(iVar1 + 500) == 0) {
    return -1;
  }
  if (*(int *)(iVar1 + 0x1f0) == 0) {
    return -1;
  }
  if (param_3 == (void *)0x0) {
    if (*(int *)(iVar1 + 0x2c4) < 1) {
      iVar4 = *(int *)(iVar1 + 0x2c8);
      iVar2 = 0;
    }
    else {
      iVar2 = EVP_CIPHER_CTX_encrypting(param_1);
      if (iVar2 == 0) {
        iVar2 = CRYPTO_ocb128_decrypt
                          (iVar1 + 0x1f8,iVar1 + 0x2a4,param_2,*(undefined4 *)(iVar1 + 0x2c4));
      }
      else {
        iVar2 = CRYPTO_ocb128_encrypt(iVar1 + 0x1f8);
      }
      if (iVar2 == 0) {
        return -1;
      }
      iVar4 = *(int *)(iVar1 + 0x2c8);
      iVar2 = *(int *)(iVar1 + 0x2c4);
      *(undefined4 *)(iVar1 + 0x2c4) = 0;
    }
    if (0 < iVar4) {
      iVar4 = CRYPTO_ocb128_aad(iVar1 + 0x1f8,iVar1 + 0x2b4);
      if (iVar4 == 0) {
        return -1;
      }
      *(undefined4 *)(iVar1 + 0x2c8) = 0;
    }
    iVar4 = EVP_CIPHER_CTX_encrypting(param_1);
    if (iVar4 != 0) {
      iVar4 = CRYPTO_ocb128_tag(iVar1 + 0x1f8,iVar1 + 0x294,0x10);
      if (iVar4 == 1) {
        *(undefined4 *)(iVar1 + 500) = 0;
        return iVar2;
      }
      return -1;
    }
    if (*(int *)(iVar1 + 0x2d0) < 0) {
      return -1;
    }
    iVar4 = CRYPTO_ocb128_finish(iVar1 + 0x1f8,iVar1 + 0x294);
    if (iVar4 == 0) {
      *(undefined4 *)(iVar1 + 500) = 0;
      return iVar2;
    }
    return -1;
  }
  __dest = (void *)(iVar1 + 0x2b4);
  psVar5 = (size_t *)(iVar1 + 0x2c8);
  if (param_2 != 0) {
    __dest = (void *)(iVar1 + 0x2a4);
    psVar5 = (size_t *)(iVar1 + 0x2c4);
    iVar2 = FUN_0010b210(*(int *)(iVar1 + 0x2c4) + param_2,param_3,param_4);
    if (iVar2 != 0) {
      ERR_put_error(6,0xa9,0xa2,"crypto/evp/e_aes.c",0xff1);
      return 0;
    }
  }
  sVar3 = *psVar5;
  if ((int)sVar3 < 1) {
    sVar3 = param_4 & 0xf;
    if ((param_4 & 0xfffffff0) == 0) {
      local_2c = 0;
      goto joined_r0x0010561a;
    }
    if (param_2 != 0) {
      local_2c = 0;
      goto LAB_001055ec;
    }
    local_2c = 0;
LAB_00105714:
    iVar2 = param_4 - sVar3;
    iVar1 = CRYPTO_ocb128_aad(iVar1 + 0x1f8,param_3,iVar2);
joined_r0x0010573e:
    if (iVar1 == 0) {
      return -1;
    }
    param_3 = (void *)((int)param_3 + iVar2);
    local_2c = local_2c + iVar2;
  }
  else {
    __n = 0x10 - sVar3;
    if (param_4 < __n) {
      memcpy((void *)(sVar3 + (int)__dest),param_3,param_4);
      *psVar5 = *psVar5 + param_4;
      return 0;
    }
    param_4 = param_4 - __n;
    memcpy((void *)(sVar3 + (int)__dest),param_3,__n);
    param_3 = (void *)((int)param_3 + __n);
    if (param_2 == 0) {
      iVar2 = CRYPTO_ocb128_aad(iVar1 + 0x1f8,__dest,0x10);
      if (iVar2 == 0) {
        return -1;
      }
      sVar3 = param_4 & 0xf;
      *psVar5 = 0;
      if ((param_4 & 0xfffffff0) != 0) {
        local_2c = 0x10;
        goto LAB_00105714;
      }
    }
    else {
      iVar2 = EVP_CIPHER_CTX_encrypting(param_1);
      if (iVar2 == 0) {
        iVar2 = CRYPTO_ocb128_decrypt(iVar1 + 0x1f8,__dest,param_2,0x10);
      }
      else {
        iVar2 = CRYPTO_ocb128_encrypt(iVar1 + 0x1f8);
      }
      if (iVar2 == 0) {
        return -1;
      }
      *psVar5 = 0;
      param_2 = param_2 + 0x10;
      sVar3 = param_4 & 0xf;
      if ((param_4 & 0xfffffff0) != 0) {
        local_2c = 0x10;
LAB_001055ec:
        iVar2 = param_4 - sVar3;
        iVar4 = EVP_CIPHER_CTX_encrypting(param_1);
        if (iVar4 == 0) {
          iVar1 = CRYPTO_ocb128_decrypt(iVar1 + 0x1f8,param_3,param_2,iVar2);
        }
        else {
          iVar1 = CRYPTO_ocb128_encrypt(iVar1 + 0x1f8,param_3,param_2,iVar2);
        }
        goto joined_r0x0010573e;
      }
    }
    sVar3 = param_4 & 0xf;
    local_2c = 0x10;
  }
joined_r0x0010561a:
  if (sVar3 == 0) {
    return local_2c;
  }
  memcpy(__dest,param_3,sVar3);
  *psVar5 = sVar3;
  return local_2c;
}
