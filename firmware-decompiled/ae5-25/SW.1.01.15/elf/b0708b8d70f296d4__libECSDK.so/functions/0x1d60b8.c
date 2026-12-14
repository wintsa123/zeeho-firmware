// 功能：实现 EVP_DigestVerifyInit：检查条件或比较数据并返回判断结果；调用 EVP_PKEY_CTX_new、EVP_PKEY_verify_init、EVP_PKEY_CTX_ctrl、EVP_DigestInit_ex、EVP_PKEY_get_default_digest_nid，使用字符串 "m_sigver.c"，并访问全局量 LAB_001d60de，根据条件分支处理。
// 名称：EVP_DigestVerifyInit
// 地址：0x1d60b8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_DigestVerifyInit(EVP_MD_CTX *ctx,EVP_PKEY_CTX **pctx,EVP_MD *type,ENGINE *e,EVP_PKEY *pkey)

{
  EVP_PKEY_CTX *pEVar1;
  int iVar2;
  char *name;
  int local_1c [2];

  pEVar1 = ctx->pctx;
  if (pEVar1 == (EVP_PKEY_CTX *)0x0) {
    pEVar1 = EVP_PKEY_CTX_new(pkey,e);
    ctx->pctx = pEVar1;
    if (pEVar1 == (EVP_PKEY_CTX *)0x0) {
      return 0;
    }
  }
  if (((uint)(type == (EVP_MD *)0x0) & (*(uint *)(*(int *)pEVar1 + 4) ^ 4) >> 2) == 0) {
LAB_001d60de:
    if (*(code **)(*(int *)pEVar1 + 0x44) == (code *)0x0) {
      iVar2 = EVP_PKEY_verify_init(pEVar1);
      if (iVar2 < 1) {
        return 0;
      }
      pEVar1 = ctx->pctx;
    }
    else {
      iVar2 = (**(code **)(*(int *)pEVar1 + 0x44))(pEVar1,ctx);
      if (iVar2 < 1) {
        return 0;
      }
      pEVar1 = ctx->pctx;
      *(undefined4 *)(pEVar1 + 0x10) = 0x80;
    }
    iVar2 = EVP_PKEY_CTX_ctrl(pEVar1,-1,0xf8,1,0,type);
    if (0 < iVar2) {
      pEVar1 = ctx->pctx;
      if (pctx != (EVP_PKEY_CTX **)0x0) {
        *pctx = pEVar1;
        pEVar1 = ctx->pctx;
      }
      if (*(int *)(*(int *)pEVar1 + 4) << 0x1d < 0) {
        return 1;
      }
      iVar2 = EVP_DigestInit_ex(ctx,type,e);
      return (uint)(iVar2 != 0);
    }
  }
  else {
    iVar2 = EVP_PKEY_get_default_digest_nid(pkey,local_1c);
    if (0 < iVar2) {
      name = OBJ_nid2sn(local_1c[0]);
      type = EVP_get_digestbyname(name);
      if (type != (EVP_MD *)0x0) {
        pEVar1 = ctx->pctx;
        goto LAB_001d60de;
      }
    }
    ERR_put_error(6,0xa1,0x9e,"m_sigver.c",0x55);
  }
  return 0;
}
