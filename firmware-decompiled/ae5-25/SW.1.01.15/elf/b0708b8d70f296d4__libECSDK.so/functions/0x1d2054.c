// 功能：实现 EVP_DigestInit_ex：初始化、分配或创建对象并建立所需关联；调用 EVP_MD_CTX_clear_flags、ERR_put_error、ENGINE_finish、ENGINE_get_digest_engine、ENGINE_init，使用字符串 "digest.c"，并访问全局量 LAB_001d2080，根据条件分支处理。
// 名称：EVP_DigestInit_ex
// 地址：0x1d2054
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_DigestInit_ex(EVP_MD_CTX *ctx,EVP_MD *type,ENGINE *impl)

{
  int iVar1;
  EVP_PKEY_CTX *ctx_00;
  void *pvVar2;
  EVP_MD *pEVar3;

  EVP_MD_CTX_clear_flags(ctx,2);
  if (ctx->engine == (ENGINE *)0x0) {
    if (type != (EVP_MD *)0x0) goto LAB_001d2080;
    if (ctx->digest == (EVP_MD *)0x0) goto LAB_001d20ee;
LAB_001d210e:
    ctx_00 = ctx->pctx;
    if (ctx_00 != (EVP_PKEY_CTX *)0x0) goto LAB_001d20c2;
  }
  else {
    if (ctx->digest == (EVP_MD *)0x0) {
      if (type == (EVP_MD *)0x0) {
LAB_001d20ee:
        ERR_put_error(6,0x80,0x8b,"digest.c",0xd0);
        return 0;
      }
    }
    else if ((type == (EVP_MD *)0x0) || (type->type == ctx->digest->type)) goto LAB_001d210e;
    ENGINE_finish(ctx->engine);
LAB_001d2080:
    if (impl == (ENGINE *)0x0) {
      impl = ENGINE_get_digest_engine(type->type);
      if (impl != (ENGINE *)0x0) goto LAB_001d2090;
    }
    else {
      iVar1 = ENGINE_init(impl);
      if (iVar1 == 0) {
        ERR_put_error(6,0x80,0x86,"digest.c",0xb6);
        return 0;
      }
LAB_001d2090:
      type = ENGINE_get_digest(impl,type->type);
      if (type == (EVP_MD *)0x0) {
        ERR_put_error(6,0x80,0x86,"digest.c",0xc1);
        ENGINE_finish(impl);
        return 0;
      }
    }
    pEVar3 = ctx->digest;
    ctx->engine = impl;
    if (pEVar3 == type) goto LAB_001d210e;
    if ((pEVar3 != (EVP_MD *)0x0) && (pEVar3->ctx_size != 0)) {
      CRYPTO_free(ctx->md_data);
      ctx->md_data = (void *)0x0;
    }
    ctx->digest = type;
    if ((int)(ctx->flags << 0x17) < 0) {
      ctx_00 = ctx->pctx;
      if (ctx_00 == (EVP_PKEY_CTX *)0x0) {
        return 1;
      }
    }
    else {
      iVar1 = type->ctx_size;
      if (iVar1 != 0) {
        ctx->update = (_func_1230 *)type->update;
        pvVar2 = CRYPTO_malloc(iVar1,"digest.c",0xde);
        ctx->md_data = pvVar2;
        if (pvVar2 == (void *)0x0) {
          ERR_put_error(6,0x80,0x41,"digest.c",0xe0);
          return 0;
        }
        goto LAB_001d210e;
      }
      ctx_00 = ctx->pctx;
      if (ctx_00 == (EVP_PKEY_CTX *)0x0) goto LAB_001d211e;
    }
LAB_001d20c2:
    iVar1 = EVP_PKEY_CTX_ctrl(ctx_00,-1,0xf8,7,0,ctx);
    if (iVar1 != -2 && iVar1 < 1) {
      return 0;
    }
  }
  if ((int)(ctx->flags << 0x17) < 0) {
    return 1;
  }
  type = ctx->digest;
LAB_001d211e:
                    /* WARNING: Could not recover jumptable at 0x001d2128. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*type->init)(ctx);
  return iVar1;
}
