// 功能：实现 EVP_EncryptUpdate：转换、编码或序列化数据；调用 ERR_put_error、OpenSSLDie、memcpy，使用字符串 "evp_enc.c"，根据条件分支处理，返回处理结果。
// 名称：EVP_EncryptUpdate
// 地址：0x1d25d4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_EncryptUpdate(EVP_CIPHER_CTX *ctx,uchar *out,int *outl,uchar *in,int inl)

{
  int iVar1;
  EVP_CIPHER *pEVar2;
  uint uVar3;
  size_t sVar4;
  size_t __n;

  if (ctx->encrypt == 0) {
    ERR_put_error(6,0xb4,0x94,"evp_enc.c",0x185);
    return 0;
  }
  pEVar2 = ctx->cipher;
  if ((pEVar2->flags & 0x100000) == 0) {
    if (inl < 1) {
      *outl = 0;
      uVar3 = (uint)(inl == 0);
    }
    else {
      iVar1 = ctx->buf_len;
      if (iVar1 == 0) {
        if ((inl & ctx->block_mask) == 0) {
          iVar1 = (*pEVar2->do_cipher)(ctx,out,in,inl);
          if (iVar1 == 0) {
            *outl = 0;
            return 0;
          }
          *outl = inl;
          return 1;
        }
        sVar4 = pEVar2->block_size;
        if (0x20 < (int)sVar4) {
          OpenSSLDie("evp_enc.c",0x15f,"bl <= (int)sizeof(ctx->buf)");
        }
        *outl = 0;
      }
      else {
        sVar4 = pEVar2->block_size;
        if (0x20 < (int)sVar4) {
          OpenSSLDie("evp_enc.c",0x15f,"bl <= (int)sizeof(ctx->buf)");
        }
        __n = sVar4 - iVar1;
        if (inl < (int)__n) {
          memcpy(ctx->buf + iVar1,in,inl);
          ctx->buf_len = ctx->buf_len + inl;
          *outl = 0;
          return 1;
        }
        memcpy(ctx->buf + iVar1,in,__n);
        iVar1 = (*ctx->cipher->do_cipher)(ctx,out,ctx->buf,sVar4);
        if (iVar1 == 0) {
          return 0;
        }
        in = in + __n;
        out = out + sVar4;
        *outl = sVar4;
        inl = inl - __n;
      }
      uVar3 = sVar4 - 1 & inl;
      sVar4 = inl - uVar3;
      if (0 < (int)sVar4) {
        iVar1 = (*ctx->cipher->do_cipher)(ctx,out,in,sVar4);
        if (iVar1 == 0) {
          return 0;
        }
        *outl = *outl + sVar4;
      }
      if (uVar3 != 0) {
        memcpy(ctx->buf,in + sVar4,uVar3);
      }
      ctx->buf_len = uVar3;
      uVar3 = 1;
    }
  }
  else {
    iVar1 = (*pEVar2->do_cipher)(ctx,out,in,inl);
    if (iVar1 < 0) {
      return 0;
    }
    *outl = iVar1;
    uVar3 = 1;
  }
  return uVar3;
}
