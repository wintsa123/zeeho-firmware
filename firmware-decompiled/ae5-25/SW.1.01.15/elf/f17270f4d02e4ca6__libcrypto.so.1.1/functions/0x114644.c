// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_MD_size、EVP_MD_CTX_new、EVP_MD_CTX_set_flags、EVP_PKEY_new_raw_private_key、EVP_DigestSignInit，操作全局量 LAB_00114746，根据条件分支处理，包含循环遍历。
// 名称：FUN_00114644
// 地址：0x114644
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4
FUN_00114644(EVP_MD *param_1,undefined4 param_2,undefined4 param_3,void *param_4,size_t param_5,
            uchar *param_6,uint param_7)

{
  uint uVar1;
  EVP_MD_CTX *out;
  EVP_MD_CTX *out_00;
  EVP_MD_CTX *ctx;
  EVP_PKEY *pkey;
  int iVar2;
  undefined4 uVar3;
  size_t local_70;
  size_t local_6c;
  uchar auStack_68 [68];

  uVar1 = EVP_MD_size(param_1);
  if ((int)uVar1 < 1) {
    uVar3 = 0;
    pkey = (EVP_PKEY *)0x0;
    ctx = (EVP_MD_CTX *)0x0;
    out_00 = (EVP_MD_CTX *)0x0;
    out = (EVP_MD_CTX *)0x0;
  }
  else {
    out = (EVP_MD_CTX *)EVP_MD_CTX_new();
    out_00 = (EVP_MD_CTX *)EVP_MD_CTX_new();
    ctx = (EVP_MD_CTX *)EVP_MD_CTX_new();
    if (out == (EVP_MD_CTX *)0x0 || out_00 == (EVP_MD_CTX *)0x0) {
      uVar3 = 0;
      pkey = (EVP_PKEY *)0x0;
    }
    else {
      if (ctx == (EVP_MD_CTX *)0x0) {
        pkey = (EVP_PKEY *)0x0;
      }
      else {
        EVP_MD_CTX_set_flags(ctx,8);
        pkey = (EVP_PKEY *)EVP_PKEY_new_raw_private_key(0x357,0,param_2,param_3);
        if (pkey == (EVP_PKEY *)0x0) {
          uVar3 = 0;
          goto LAB_00114746;
        }
        iVar2 = EVP_DigestSignInit(ctx,(EVP_PKEY_CTX **)0x0,param_1,(ENGINE *)0x0,pkey);
        if (((iVar2 != 0) && (iVar2 = EVP_MD_CTX_copy_ex(out,ctx), iVar2 != 0)) &&
           (iVar2 = EVP_DigestUpdate(out,param_4,param_5), iVar2 != 0)) {
          iVar2 = EVP_DigestSignFinal(out,auStack_68,&local_70);
          uVar3 = 0;
          if (iVar2 != 0) {
            do {
              iVar2 = EVP_MD_CTX_copy_ex(out,ctx);
              uVar3 = 0;
              if (iVar2 == 0) goto LAB_00114746;
              iVar2 = EVP_DigestUpdate(out,auStack_68,local_70);
              uVar3 = 0;
              if (iVar2 == 0) goto LAB_00114746;
              if (param_7 <= uVar1) {
                iVar2 = EVP_DigestUpdate(out,param_4,param_5);
                uVar3 = 0;
                if (iVar2 != 0) {
                  iVar2 = EVP_DigestSignFinal(out,auStack_68,&local_70);
                  uVar3 = 0;
                  if (iVar2 != 0) {
                    uVar3 = 1;
                    memcpy(param_6,auStack_68,param_7);
                  }
                }
                goto LAB_00114746;
              }
              iVar2 = EVP_MD_CTX_copy_ex(out_00,out);
              uVar3 = 0;
              if (iVar2 == 0) goto LAB_00114746;
              iVar2 = EVP_DigestUpdate(out,param_4,param_5);
              uVar3 = 0;
              if (iVar2 == 0) goto LAB_00114746;
              iVar2 = EVP_DigestSignFinal(out,param_6,&local_6c);
              if (iVar2 == 0) break;
              param_6 = param_6 + local_6c;
              param_7 = param_7 - local_6c;
              iVar2 = EVP_DigestSignFinal(out_00,auStack_68,&local_70);
            } while (iVar2 != 0);
            uVar3 = 0;
          }
          goto LAB_00114746;
        }
      }
      uVar3 = 0;
    }
  }
LAB_00114746:
  EVP_PKEY_free(pkey);
  EVP_MD_CTX_free(out);
  EVP_MD_CTX_free(out_00);
  EVP_MD_CTX_free(ctx);
  OPENSSL_cleanse(auStack_68,0x40);
  return uVar3;
}
