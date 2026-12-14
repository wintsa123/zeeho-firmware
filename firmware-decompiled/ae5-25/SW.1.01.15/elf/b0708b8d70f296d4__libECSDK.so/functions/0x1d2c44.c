// 功能：实现 EVP_CipherInit_ex：初始化、分配或创建对象并建立所需关联；调用 ERR_put_error、EVP_CIPHER_CTX_cleanup、ENGINE_get_cipher_engine、ENGINE_init、ENGINE_get_cipher，使用字符串 "evp_enc.c"，并访问全局量 LAB_001d2d44，按多分支选择处理路径。
// 名称：EVP_CipherInit_ex
// 地址：0x1d2c44
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_CipherInit_ex(EVP_CIPHER_CTX *ctx,EVP_CIPHER *cipher,ENGINE *impl,uchar *key,uchar *iv,
                     int enc)

{
  int iVar1;
  void *pvVar2;
  size_t sVar3;
  EVP_CIPHER *pEVar4;
  int iVar5;
  ulong uVar6;
  uint enc_00;

  if (enc == -1) {
    enc_00 = ctx->encrypt;
  }
  else {
    enc_00 = (uint)(enc != 0);
    ctx->encrypt = enc_00;
  }
  pEVar4 = ctx->cipher;
  if (ctx->engine == (ENGINE *)0x0) {
    if (cipher == (EVP_CIPHER *)0x0) {
      if (pEVar4 == (EVP_CIPHER *)0x0) goto LAB_001d2d44;
      goto LAB_001d2cce;
    }
    if (pEVar4 != (EVP_CIPHER *)0x0) goto LAB_001d2c7a;
  }
  else if (pEVar4 == (EVP_CIPHER *)0x0) {
    if (cipher == (EVP_CIPHER *)0x0) {
LAB_001d2d44:
      ERR_put_error(6,0x7b,0x83,"evp_enc.c",0xcb);
      return 0;
    }
  }
  else {
    if ((cipher == (EVP_CIPHER *)0x0) || (cipher->nid == pEVar4->nid)) goto LAB_001d2cce;
LAB_001d2c7a:
    uVar6 = ctx->flags;
    EVP_CIPHER_CTX_cleanup(ctx);
    ctx->encrypt = enc_00;
    ctx->flags = uVar6;
  }
  if (impl == (ENGINE *)0x0) {
    impl = ENGINE_get_cipher_engine(cipher->nid);
    if (impl != (ENGINE *)0x0) goto LAB_001d2c9a;
    iVar1 = cipher->ctx_size;
    ctx->engine = (ENGINE *)0x0;
    ctx->cipher = cipher;
    pEVar4 = cipher;
    if (iVar1 != 0) goto LAB_001d2d80;
LAB_001d2cb6:
    ctx->cipher_data = (void *)0x0;
    cipher = pEVar4;
  }
  else {
    iVar1 = ENGINE_init(impl);
    if (iVar1 == 0) {
      ERR_put_error(6,0x7b,0x86,"evp_enc.c",0x8e);
      return 0;
    }
LAB_001d2c9a:
    cipher = ENGINE_get_cipher(impl,cipher->nid);
    if (cipher == (EVP_CIPHER *)0x0) {
      ERR_put_error(6,0x7b,0x86,"evp_enc.c",0x9d);
      return 0;
    }
    iVar1 = cipher->ctx_size;
    ctx->engine = impl;
    ctx->cipher = cipher;
    pEVar4 = cipher;
    if (iVar1 == 0) goto LAB_001d2cb6;
LAB_001d2d80:
    pvVar2 = CRYPTO_malloc(iVar1,"evp_enc.c",0xb7);
    ctx->cipher_data = pvVar2;
    if (pvVar2 == (void *)0x0) {
      ctx->cipher = (EVP_CIPHER *)0x0;
      ERR_put_error(6,0x7b,0x41,"evp_enc.c",0xba);
      return 0;
    }
    pEVar4 = ctx->cipher;
  }
  uVar6 = pEVar4->flags;
  ctx->key_len = cipher->key_len;
  ctx->flags = ctx->flags & 1;
  if ((int)(uVar6 << 0x19) < 0) {
    iVar1 = EVP_CIPHER_CTX_ctrl(ctx,0,0,(void *)0x0);
    if (iVar1 == 0) {
      ctx->cipher = (EVP_CIPHER *)0x0;
      ERR_put_error(6,0x7b,0x86,"evp_enc.c",0xc6);
      return 0;
    }
    pEVar4 = ctx->cipher;
  }
LAB_001d2cce:
  if (pEVar4->block_size != 1 && (pEVar4->block_size - 8U & 0xfffffff7) != 0) {
    OpenSSLDie("evp_enc.c",0xd8,
               "ctx->cipher->block_size == 1 || ctx->cipher->block_size == 8 || ctx->cipher->block_size == 16"
              );
  }
  if (((ctx->flags & 1) == 0) && (uVar6 = EVP_CIPHER_CTX_flags(ctx), (uVar6 & 0xf0007) == 0x10002))
  {
    ERR_put_error(6,0x7b,0xaa,"evp_enc.c",0xdc);
    iVar1 = 0;
  }
  else {
    uVar6 = EVP_CIPHER_CTX_flags(ctx);
    if (-1 < (int)(uVar6 << 0x1b)) {
      uVar6 = EVP_CIPHER_CTX_flags(ctx);
      switch(uVar6 & 0xf0007) {
      case 0:
      case 1:
        break;
      case 3:
      case 4:
        ctx->num = 0;
      case 2:
        iVar1 = EVP_CIPHER_CTX_iv_length(ctx);
        if (0x10 < iVar1) {
          OpenSSLDie("evp_enc.c",0xf0,"EVP_CIPHER_CTX_iv_length(ctx) <= (int)sizeof(ctx->iv)");
        }
        if (iv != (uchar *)0x0) {
          sVar3 = EVP_CIPHER_CTX_iv_length(ctx);
          memcpy(ctx->oiv,iv,sVar3);
        }
        sVar3 = EVP_CIPHER_CTX_iv_length(ctx);
        memcpy(ctx->iv,ctx->oiv,sVar3);
        break;
      case 5:
        ctx->num = 0;
        if (iv != (uchar *)0x0) {
          sVar3 = EVP_CIPHER_CTX_iv_length(ctx);
          memcpy(ctx->iv,iv,sVar3);
        }
        break;
      default:
        return 0;
      }
    }
    pEVar4 = ctx->cipher;
    if ((key != (uchar *)0x0) || ((int)(pEVar4->flags << 0x1a) < 0)) {
      iVar1 = (*pEVar4->init)(ctx,key,iv,enc_00);
      if (iVar1 == 0) {
        return 0;
      }
      pEVar4 = ctx->cipher;
    }
    iVar5 = pEVar4->block_size;
    iVar1 = 1;
    ctx->buf_len = 0;
    ctx->final_used = 0;
    ctx->block_mask = iVar5 + -1;
  }
  return iVar1;
}
