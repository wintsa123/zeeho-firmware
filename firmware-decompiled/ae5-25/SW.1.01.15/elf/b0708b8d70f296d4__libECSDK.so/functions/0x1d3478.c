// 功能：实现 EVP_VerifyFinal：检查条件或比较数据并返回判断结果；调用 EVP_MD_CTX_init、EVP_MD_CTX_copy_ex、EVP_DigestFinal_ex、EVP_MD_CTX_cleanup、ERR_put_error，使用字符串 "p_verify.c"，并访问全局量 LAB_001d34aa，根据条件分支处理。
// 名称：EVP_VerifyFinal
// 地址：0x1d3478
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_VerifyFinal(EVP_MD_CTX *ctx,uchar *sigbuf,uint siglen,EVP_PKEY *pkey)

{
  int iVar1;
  EVP_MD *pEVar2;
  EVP_PKEY_CTX *ctx_00;
  uint local_7c;
  EVP_MD_CTX EStack_78;
  uchar auStack_60 [68];

  EVP_MD_CTX_init(&EStack_78);
  iVar1 = EVP_MD_CTX_copy_ex(&EStack_78,ctx);
  if (iVar1 != 0) {
    iVar1 = EVP_DigestFinal_ex(&EStack_78,auStack_60,&local_7c);
    if (iVar1 != 0) {
      EVP_MD_CTX_cleanup(&EStack_78);
      pEVar2 = ctx->digest;
      if (-1 < (int)(pEVar2->flags << 0x1d)) {
        if ((pEVar2->required_pkey_type[0] == 0) ||
           ((iVar1 = pkey->type, pEVar2->required_pkey_type[0] != iVar1 &&
            ((pEVar2->required_pkey_type[1] == 0 ||
             ((iVar1 != pEVar2->required_pkey_type[1] &&
              ((pEVar2->required_pkey_type[2] == 0 ||
               ((iVar1 != pEVar2->required_pkey_type[2] &&
                ((pEVar2->required_pkey_type[3] == 0 || (pEVar2->required_pkey_type[3] != iVar1)))))
               ))))))))) {
          ERR_put_error(6,0x6c,0x6e,"p_verify.c",0x6a);
          return -1;
        }
        if (pEVar2->verify == (_func_1226 *)0x0) {
          ERR_put_error(6,0x6c,0x69,"p_verify.c",0x6e);
          return 0;
        }
        iVar1 = (*pEVar2->verify)(pEVar2->type,auStack_60,local_7c,sigbuf,siglen,(pkey->pkey).ptr);
        return iVar1;
      }
      ctx_00 = EVP_PKEY_CTX_new(pkey,(ENGINE *)0x0);
      if (((ctx_00 == (EVP_PKEY_CTX *)0x0) || (iVar1 = EVP_PKEY_verify_init(ctx_00), iVar1 < 1)) ||
         (iVar1 = EVP_PKEY_CTX_ctrl(ctx_00,-1,0xf8,1,0,ctx->digest), iVar1 < 1)) {
        iVar1 = -1;
      }
      else {
        iVar1 = EVP_PKEY_verify(ctx_00,sigbuf,siglen,auStack_60,local_7c);
      }
      goto LAB_001d34aa;
    }
  }
  ctx_00 = (EVP_PKEY_CTX *)0x0;
  iVar1 = 0;
LAB_001d34aa:
  EVP_PKEY_CTX_free(ctx_00);
  return iVar1;
}
