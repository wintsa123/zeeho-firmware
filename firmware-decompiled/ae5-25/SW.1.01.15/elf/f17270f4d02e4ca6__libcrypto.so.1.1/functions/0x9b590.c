// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_MD_CTX_new、ERR_put_error、EVP_MD_CTX_free、FUN_0009daf8、EVP_DigestFinal_ex，使用字符串 "crypto/cms/cms_dd.c"，并访问全局量 LAB_0009b5b2，根据条件分支处理。
// 名称：FUN_0009b590
// 地址：0x9b590
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_0009b590(int param_1,undefined4 param_2,int param_3)

{
  EVP_MD_CTX *ctx;
  int iVar1;
  size_t __n;
  int iVar2;
  bool bVar3;
  size_t local_5c;
  uchar auStack_58 [68];

  ctx = (EVP_MD_CTX *)EVP_MD_CTX_new();
  if (ctx == (EVP_MD_CTX *)0x0) {
    ERR_put_error(0x2e,0x75,0x41,"crypto/cms/cms_dd.c",0x40);
    EVP_MD_CTX_free(0);
    return false;
  }
  iVar2 = *(int *)(param_1 + 4);
  iVar1 = FUN_0009daf8(ctx,param_2,*(undefined4 *)(iVar2 + 4));
  if (iVar1 != 0) {
    iVar1 = EVP_DigestFinal_ex(ctx,auStack_58,&local_5c);
    if (0 < iVar1) {
      if (param_3 == 0) {
        iVar1 = ASN1_STRING_set(*(ASN1_STRING **)(iVar2 + 0xc),auStack_58,local_5c);
        bVar3 = iVar1 != 0;
        goto LAB_0009b5b2;
      }
      __n = **(size_t **)(iVar2 + 0xc);
      if (__n != local_5c) {
        bVar3 = false;
        ERR_put_error(0x2e,0x75,0x79,"crypto/cms/cms_dd.c",0x4e);
        goto LAB_0009b5b2;
      }
      iVar1 = memcmp(auStack_58,(void *)(*(size_t **)(iVar2 + 0xc))[2],__n);
      bVar3 = true;
      if (iVar1 == 0) goto LAB_0009b5b2;
      ERR_put_error(0x2e,0x75,0x9e,"crypto/cms/cms_dd.c",0x54);
    }
  }
  bVar3 = false;
LAB_0009b5b2:
  EVP_MD_CTX_free(ctx);
  return bVar3;
}
