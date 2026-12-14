// 功能：实现 EVP_EncryptUpdate：转换、编码或序列化数据；调用 EVP_CIPHER_CTX_test_flags、FUN_0010b210、OPENSSL_die、memcpy、ERR_put_error，使用字符串 "assertion failed: bl <= (int)sizeof(ctx->buf)"，并访问全局量 LAB_0010b3be，根据条件分支处理。
// 名称：EVP_EncryptUpdate
// 地址：0x10b238
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EVP_EncryptUpdate(EVP_CIPHER_CTX *ctx,uchar *out,int *outl,uchar *in,int inl)

{
  int iVar1;
  int iVar2;
  EVP_CIPHER *pEVar3;
  size_t __n;
  uint __n_00;
  size_t inl_00;
  uint inl_01;

  iVar1 = EVP_CIPHER_CTX_test_flags(ctx,0x2000);
  iVar2 = inl;
  if (iVar1 != 0) {
    iVar2 = inl + 0xe;
    if (-1 < inl + 7) {
      iVar2 = inl + 7;
    }
    iVar2 = iVar2 >> 3;
  }
  pEVar3 = ctx->cipher;
  inl_00 = pEVar3->block_size;
  if ((pEVar3->flags & 0x100000) == 0) {
    if (inl < 1) {
      *outl = 0;
      return (uint)(inl == 0);
    }
    iVar2 = FUN_0010b210(out + ctx->buf_len,in,iVar2);
    if (iVar2 == 0) {
      iVar2 = ctx->buf_len;
      if (iVar2 == 0) {
        if ((inl & ctx->block_mask) == 0) {
          iVar2 = (*ctx->cipher->do_cipher)(ctx,out,in,inl);
          if (iVar2 == 0) {
            *outl = 0;
            return 0;
          }
          *outl = inl;
          return 1;
        }
        if (0x20 < (int)inl_00) goto LAB_0010b3be;
        *outl = 0;
      }
      else {
        if (0x20 < (int)inl_00) {
LAB_0010b3be:
                    /* WARNING: Subroutine does not return */
          OPENSSL_die("assertion failed: bl <= (int)sizeof(ctx->buf)","crypto/evp/evp_enc.c",0x155);
        }
        __n = inl_00 - iVar2;
        if (inl < (int)__n) {
          memcpy(ctx->buf + iVar2,in,inl);
          ctx->buf_len = inl + ctx->buf_len;
          *outl = 0;
          return 1;
        }
        memcpy(ctx->buf + iVar2,in,__n);
        iVar2 = (*ctx->cipher->do_cipher)(ctx,out,ctx->buf,inl_00);
        if (iVar2 == 0) {
          return 0;
        }
        inl = inl - __n;
        in = in + __n;
        out = out + inl_00;
        *outl = inl_00;
      }
      inl_01 = inl & ~(inl_00 - 1);
      __n_00 = inl_00 - 1 & inl;
      if (0 < (int)inl_01) {
        iVar2 = (*ctx->cipher->do_cipher)(ctx,out,in,inl_01);
        if (iVar2 == 0) {
          return 0;
        }
        *outl = *outl + inl_01;
      }
      if (__n_00 != 0) {
        memcpy(ctx->buf,in + inl_01,__n_00);
      }
      ctx->buf_len = __n_00;
      return 1;
    }
    iVar2 = 0x147;
LAB_0010b2fc:
    ERR_put_error(6,0xa7,0xa2,"crypto/evp/evp_enc.c",iVar2);
  }
  else {
    if (inl_00 == 1) {
      iVar2 = FUN_0010b210(out,in,iVar2);
      if (iVar2 != 0) {
        iVar2 = 0x136;
        goto LAB_0010b2fc;
      }
      pEVar3 = ctx->cipher;
    }
    iVar2 = (*pEVar3->do_cipher)(ctx,out,in,inl);
    if (-1 < iVar2) {
      *outl = iVar2;
      return 1;
    }
  }
  return 0;
}
