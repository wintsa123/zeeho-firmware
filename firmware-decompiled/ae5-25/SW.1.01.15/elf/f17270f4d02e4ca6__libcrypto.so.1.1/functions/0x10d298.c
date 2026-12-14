// 功能：实现 EVP_DigestVerifyInit：检查条件或比较数据并返回判断结果；调用 EVP_PKEY_CTX_new、EVP_PKEY_get_default_digest_nid、OBJ_nid2sn、EVP_get_digestbyname、ERR_put_error，使用字符串 "crypto/evp/m_sigver.c"，并访问全局量 LAB_0010d2b6，根据条件分支处理。
// 名称：EVP_DigestVerifyInit
// 地址：0x10d298
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EVP_DigestVerifyInit(EVP_MD_CTX *ctx,EVP_PKEY_CTX **pctx,EVP_MD *type,ENGINE *e,EVP_PKEY *pkey)

{
  EVP_PKEY_CTX *ctx_00;
  int iVar1;
  char *name;
  code *pcVar2;
  int local_1c;

  ctx_00 = ctx->pctx;
  if (ctx_00 == (EVP_PKEY_CTX *)0x0) {
    ctx_00 = EVP_PKEY_CTX_new(pkey,e);
    ctx->pctx = ctx_00;
    if (ctx_00 == (EVP_PKEY_CTX *)0x0) {
      return 0;
    }
  }
  if (((*(uint *)(*(int *)ctx_00 + 4) & 4) == 0) && (type == (EVP_MD *)0x0)) {
    iVar1 = EVP_PKEY_get_default_digest_nid(pkey,&local_1c);
    if (0 < iVar1) {
      name = OBJ_nid2sn(local_1c);
      type = EVP_get_digestbyname(name);
      if (type != (EVP_MD *)0x0) {
        ctx_00 = ctx->pctx;
        goto LAB_0010d2b6;
      }
    }
    ERR_put_error(6,0xa1,0x9e,"crypto/evp/m_sigver.c",0x2a);
    return 0;
  }
LAB_0010d2b6:
  pcVar2 = *(code **)(*(int *)ctx_00 + 0x44);
  if (pcVar2 == (code *)0x0) {
    if (*(int *)(*(int *)ctx_00 + 0x70) == 0) {
      iVar1 = EVP_PKEY_verify_init(ctx_00);
      if (iVar1 < 1) {
        return 0;
      }
      ctx_00 = ctx->pctx;
    }
    else {
      *(undefined4 *)(ctx_00 + 0x10) = 0x10;
      ctx->update = FUN_0010d17c + 1;
    }
  }
  else {
    iVar1 = (*pcVar2)(ctx_00,ctx);
    if (iVar1 < 1) {
      return 0;
    }
    ctx_00 = ctx->pctx;
    *(undefined4 *)(ctx_00 + 0x10) = 0x80;
  }
  iVar1 = EVP_PKEY_CTX_ctrl(ctx_00,-1,0xf8,1,0,type);
  if (0 < iVar1) {
    if (pctx != (EVP_PKEY_CTX **)0x0) {
      *pctx = ctx->pctx;
    }
    if (*(int *)(*(int *)ctx->pctx + 4) << 0x1d < 0) {
      return 1;
    }
    iVar1 = EVP_DigestInit_ex(ctx,type,e);
    if (iVar1 != 0) {
      pcVar2 = *(code **)(*(int *)ctx->pctx + 0x80);
      if (pcVar2 == (code *)0x0) {
        return 1;
      }
      iVar1 = (*pcVar2)(ctx->pctx,ctx);
      return iVar1;
    }
  }
  return 0;
}
