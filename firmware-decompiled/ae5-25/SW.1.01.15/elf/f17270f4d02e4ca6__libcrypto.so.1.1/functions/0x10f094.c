// 功能：实现 EVP_VerifyFinal：检查条件或比较数据并返回判断结果；调用 EVP_MD_CTX_test_flags、EVP_MD_CTX_new、ERR_put_error、EVP_MD_CTX_copy_ex、EVP_MD_CTX_free，使用字符串 "crypto/evp/p_verify.c"，并访问全局量 LAB_0010f10e，根据条件分支处理。
// 名称：EVP_VerifyFinal
// 地址：0x10f094
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EVP_VerifyFinal(EVP_MD_CTX *ctx,uchar *sigbuf,uint siglen,EVP_PKEY *pkey)

{
  int iVar1;
  EVP_PKEY_CTX *ctx_00;
  EVP_MD *p2;
  EVP_MD_CTX *out;
  uint local_64;
  uchar auStack_60 [64];

  local_64 = 0;
  iVar1 = EVP_MD_CTX_test_flags(ctx,0x200);
  if (iVar1 == 0) {
    out = (EVP_MD_CTX *)EVP_MD_CTX_new();
    if (out == (EVP_MD_CTX *)0x0) {
      ERR_put_error(6,0x6c,0x41,"crypto/evp/p_verify.c",0x20);
      return 0;
    }
    iVar1 = EVP_MD_CTX_copy_ex(out,ctx);
    if (iVar1 == 0) {
      EVP_MD_CTX_free(out);
      return 0;
    }
    iVar1 = EVP_DigestFinal_ex(out,auStack_60,&local_64);
    EVP_MD_CTX_free(out);
    if (iVar1 == 0) {
      return 0;
    }
    ctx_00 = EVP_PKEY_CTX_new(pkey,(ENGINE *)0x0);
  }
  else {
    iVar1 = EVP_DigestFinal_ex(ctx,auStack_60,&local_64);
    if (iVar1 == 0) {
      iVar1 = 0;
      ctx_00 = (EVP_PKEY_CTX *)0x0;
      goto LAB_0010f10e;
    }
    ctx_00 = EVP_PKEY_CTX_new(pkey,(ENGINE *)0x0);
  }
  if (ctx_00 != (EVP_PKEY_CTX *)0x0) {
    iVar1 = EVP_PKEY_verify_init(ctx_00);
    if (0 < iVar1) {
      p2 = EVP_MD_CTX_md(ctx);
      iVar1 = EVP_PKEY_CTX_ctrl(ctx_00,-1,0xf8,1,0,p2);
      if (0 < iVar1) {
        iVar1 = EVP_PKEY_verify(ctx_00,sigbuf,siglen,auStack_60,local_64);
        goto LAB_0010f10e;
      }
    }
  }
  iVar1 = -1;
LAB_0010f10e:
  EVP_PKEY_CTX_free(ctx_00);
  return iVar1;
}
