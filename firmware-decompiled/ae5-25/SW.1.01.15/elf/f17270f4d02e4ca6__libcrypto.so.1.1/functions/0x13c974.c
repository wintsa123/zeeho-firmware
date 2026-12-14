// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 RSA_public_decrypt、EVP_PKEY_size、CRYPTO_malloc、ERR_put_error、EVP_MD_type，使用字符串 "crypto/rsa/rsa_pmeth.c"，并访问全局量 LAB_0013c9be，根据条件分支处理。
// 名称：FUN_0013c974
// 地址：0x13c974
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

size_t FUN_0013c974(int param_1,uchar *param_2,size_t *param_3,uchar *param_4,int param_5)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  size_t sVar4;
  uchar *to;
  size_t __n;
  int iVar5;
  size_t local_24 [2];

  iVar5 = *(int *)(param_1 + 0x14);
  if (*(EVP_MD **)(iVar5 + 0x18) == (EVP_MD *)0x0) {
    __n = RSA_public_decrypt(param_5,param_4,param_2,*(RSA **)(*(int *)(param_1 + 8) + 0x18),
                             *(int *)(iVar5 + 0x14));
  }
  else {
    if (*(int *)(iVar5 + 0x14) == 5) {
      to = *(uchar **)(iVar5 + 0x28);
      if (to == (uchar *)0x0) {
        iVar2 = EVP_PKEY_size(*(EVP_PKEY **)(param_1 + 8));
        to = CRYPTO_malloc(iVar2,"crypto/rsa/rsa_pmeth.c",0x68);
        *(uchar **)(iVar5 + 0x28) = to;
        if (to == (uchar *)0x0) {
          ERR_put_error(4,0xa7,0x41,"crypto/rsa/rsa_pmeth.c",0x69);
          return 0xffffffff;
        }
      }
      iVar2 = RSA_public_decrypt(param_5,param_4,to,*(RSA **)(*(int *)(param_1 + 8) + 0x18),5);
      if (iVar2 < 1) {
        return 0;
      }
      __n = iVar2 - 1;
      bVar1 = *(byte *)(*(int *)(iVar5 + 0x28) + __n);
      iVar2 = EVP_MD_type(*(EVP_MD **)(iVar5 + 0x18));
      uVar3 = RSA_X931_hash_id(iVar2);
      if (bVar1 != uVar3) {
        ERR_put_error(4,0x8d,100,"crypto/rsa/rsa_pmeth.c",0xcf);
        return 0;
      }
      sVar4 = EVP_MD_size(*(EVP_MD **)(iVar5 + 0x18));
      if (sVar4 != __n) {
        ERR_put_error(4,0x8d,0x8f,"crypto/rsa/rsa_pmeth.c",0xd4);
        return 0;
      }
      if (param_2 != (uchar *)0x0) {
        memcpy(param_2,*(void **)(iVar5 + 0x28),__n);
      }
      goto LAB_0013c9be;
    }
    if (*(int *)(iVar5 + 0x14) != 1) {
      return 0xffffffff;
    }
    iVar5 = EVP_MD_type(*(EVP_MD **)(iVar5 + 0x18));
    iVar5 = FUN_0013d75c(iVar5,0,0,param_2,local_24,param_4,param_5,
                         *(undefined4 *)(*(int *)(param_1 + 8) + 0x18));
    __n = local_24[0];
    if (iVar5 < 1) {
      return 0;
    }
  }
  if ((int)__n < 0) {
    return __n;
  }
LAB_0013c9be:
  *param_3 = __n;
  return 1;
}
