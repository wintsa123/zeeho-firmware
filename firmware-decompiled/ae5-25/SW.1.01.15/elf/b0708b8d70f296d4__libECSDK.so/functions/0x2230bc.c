// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO_gcm128_aad、CRYPTO_gcm128_decrypt、CRYPTO_gcm128_decrypt_ctr32、CRYPTO_gcm128_encrypt、CRYPTO_gcm128_encrypt_ctr32，操作全局量 LAB_00223144，根据条件分支处理，读写参数对象字段。
// 名称：FUN_002230bc
// 地址：0x2230bc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

uint FUN_002230bc(EVP_CIPHER_CTX *param_1,void *param_2,void *param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  size_t len;
  int iVar4;
  uchar *a;

  pvVar3 = param_1->cipher_data;
  if (*(int *)((int)pvVar3 + 0xf8) == 0) {
    return 0xffffffff;
  }
  if (*(int *)((int)pvVar3 + 0x288) < 0) {
    if (*(int *)((int)pvVar3 + 0xfc) == 0) {
      return 0xffffffff;
    }
    if (param_3 != (void *)0x0) {
      iVar1 = (int)pvVar3 + 0x100;
      if (param_2 == (void *)0x0) {
        iVar1 = CRYPTO_gcm128_aad(iVar1,param_3,param_4);
      }
      else {
        iVar2 = *(int *)((int)pvVar3 + 0x28c);
        if (param_1->encrypt == 0) {
          if (iVar2 == 0) {
            iVar1 = CRYPTO_gcm128_decrypt(iVar1,param_3,param_2);
          }
          else {
            iVar1 = CRYPTO_gcm128_decrypt_ctr32(iVar1,param_3,param_2,param_4,iVar2);
          }
        }
        else if (iVar2 == 0) {
          iVar1 = CRYPTO_gcm128_encrypt(iVar1,param_3,param_2);
        }
        else {
          iVar1 = CRYPTO_gcm128_encrypt_ctr32(iVar1,param_3,param_2,param_4,iVar2);
        }
      }
      if (iVar1 == 0) {
        return param_4;
      }
      return 0xffffffff;
    }
    if (param_1->encrypt != 0) {
      CRYPTO_gcm128_tag((int)pvVar3 + 0x100,param_1->buf,0x10);
      *(undefined4 *)((int)pvVar3 + 0xfc) = 0;
      *(undefined4 *)((int)pvVar3 + 0x280) = 0x10;
      return 0;
    }
    if (*(int *)((int)pvVar3 + 0x280) < 0) {
      return 0xffffffff;
    }
    iVar1 = CRYPTO_gcm128_finish((int)pvVar3 + 0x100,param_1->buf);
    if (iVar1 == 0) {
      *(undefined4 *)((int)pvVar3 + 0xfc) = 0;
      return 0;
    }
    return 0xffffffff;
  }
  if (param_3 != param_2 || param_4 < 0x18) {
    return 0xffffffff;
  }
  if (param_1->encrypt == 0) {
    iVar1 = 0x18;
  }
  else {
    iVar1 = 0x13;
  }
  iVar1 = EVP_CIPHER_CTX_ctrl(param_1,iVar1,8,param_2);
  if (0 < iVar1) {
    iVar2 = (int)pvVar3 + 0x100;
    a = param_1->buf;
    iVar1 = CRYPTO_gcm128_aad(iVar2,a,*(undefined4 *)((int)pvVar3 + 0x288));
    if (iVar1 == 0) {
      iVar4 = (int)param_3 + 8;
      param_2 = (void *)((int)param_2 + 8);
      len = param_4 - 0x18;
      iVar1 = *(int *)((int)pvVar3 + 0x28c);
      if (param_1->encrypt == 0) {
        if (iVar1 == 0) {
          iVar1 = CRYPTO_gcm128_decrypt(iVar2,iVar4,param_2,len);
        }
        else {
          iVar1 = CRYPTO_gcm128_decrypt_ctr32(iVar2,iVar4,param_2,len,iVar1);
        }
        if (iVar1 == 0) {
          CRYPTO_gcm128_tag(iVar2,a,0x10);
          iVar1 = CRYPTO_memcmp(a,(void *)(iVar4 + len),0x10);
          if (iVar1 == 0) {
            param_4 = len;
            goto LAB_00223144;
          }
          OPENSSL_cleanse(param_2,len);
        }
      }
      else {
        if (iVar1 == 0) {
          iVar1 = CRYPTO_gcm128_encrypt(iVar2,iVar4,param_2,len);
        }
        else {
          iVar1 = CRYPTO_gcm128_encrypt_ctr32(iVar2,iVar4,param_2,len,iVar1);
        }
        if (iVar1 == 0) {
          CRYPTO_gcm128_tag(iVar2,(int)param_2 + len,0x10);
          goto LAB_00223144;
        }
      }
    }
  }
  param_4 = 0xffffffff;
LAB_00223144:
  *(undefined4 *)((int)pvVar3 + 0xfc) = 0;
  *(undefined4 *)((int)pvVar3 + 0x288) = 0xffffffff;
  return param_4;
}
