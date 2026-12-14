// 功能：实现 EVP_EncodeUpdate：设置、写入或发送数据；调用 OPENSSL_die、memcpy、FUN_0010a9b0，使用字符串 "assertion failed: ctx->length <= (int)sizeof(…"，并访问全局量 LAB_0010ac7a，根据条件分支处理。
// 名称：EVP_EncodeUpdate
// 地址：0x10ac10
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void EVP_EncodeUpdate(EVP_ENCODE_CTX *ctx,uchar *out,int *outl,uchar *in,int inl)

{
  int iVar1;
  int iVar2;
  uchar uVar3;
  uchar *puVar4;
  size_t __n;
  bool bVar5;

  *outl = 0;
  if (inl < 1) {
    return;
  }
  if (0x50 < ctx->length) {
                    /* WARNING: Subroutine does not return */
    OPENSSL_die("assertion failed: ctx->length <= (int)sizeof(ctx->enc_data)","crypto/evp/encode.c",
                0xab);
  }
  iVar1 = ctx->num;
  __n = ctx->length - iVar1;
  if (inl < (int)__n) {
    memcpy(ctx->enc_data + iVar1,in,inl);
    ctx->num = ctx->num + inl;
    return;
  }
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    memcpy(ctx->enc_data + iVar1,in,__n);
    inl = inl - __n;
    iVar1 = FUN_0010a9b0(ctx,out,ctx->enc_data,ctx->length);
    uVar3 = (uchar)ctx->expect_nl;
    ctx->num = 0;
    in = in + __n;
    bVar5 = -1 < ctx->expect_nl << 0x1f;
    if (bVar5) {
      uVar3 = '\n';
    }
    puVar4 = out + iVar1;
    out = puVar4;
    iVar2 = iVar1;
    if (bVar5) {
      iVar2 = iVar1 + 1;
      out = puVar4 + 1;
      *puVar4 = uVar3;
    }
    *out = '\0';
    if (bVar5) {
      iVar1 = iVar2;
    }
    __n = ctx->length;
    if (inl < (int)__n) {
LAB_0010ac7a:
      if (-1 < iVar2) {
        if (inl != 0) {
          memcpy(ctx->enc_data,in,inl);
        }
        ctx->num = inl;
        *outl = iVar2;
        return;
      }
      goto LAB_0010acf0;
    }
    if (iVar2 < 0) goto LAB_0010acf0;
  }
  do {
    iVar2 = FUN_0010a9b0(ctx,out,in,__n);
    inl = inl - ctx->length;
    in = in + ctx->length;
    puVar4 = out + iVar2;
    iVar1 = iVar1 + iVar2;
    out = puVar4;
    if (-1 < ctx->expect_nl << 0x1f) {
      iVar1 = iVar1 + 1;
      out = puVar4 + 1;
      *puVar4 = '\n';
    }
    *out = '\0';
    __n = ctx->length;
    if (inl < (int)__n) {
      iVar2 = iVar1;
      goto LAB_0010ac7a;
    }
  } while (-1 < iVar1);
LAB_0010acf0:
  *outl = 0;
  return;
}
