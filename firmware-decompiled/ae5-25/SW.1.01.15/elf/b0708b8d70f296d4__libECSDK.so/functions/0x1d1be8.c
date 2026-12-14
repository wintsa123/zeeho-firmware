// 功能：实现 EVP_EncodeUpdate：设置、写入或发送数据；调用 OpenSSLDie、memcpy、EVP_EncodeBlock，使用字符串 "encode.c"，并访问全局量 LAB_001d1c46，根据条件分支处理。
// 名称：EVP_EncodeUpdate
// 地址：0x1d1be8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void EVP_EncodeUpdate(EVP_ENCODE_CTX *ctx,uchar *out,int *outl,uchar *in,int inl)

{
  int iVar1;
  uchar *puVar2;
  int iVar3;
  int iVar4;
  size_t __n;

  *outl = 0;
  if (inl < 1) {
    return;
  }
  iVar1 = ctx->length;
  if (iVar1 < 0x51) {
    iVar3 = ctx->num;
    __n = iVar1 - iVar3;
  }
  else {
    OpenSSLDie("encode.c",0xa0,"ctx->length <= (int)sizeof(ctx->enc_data)");
    iVar1 = ctx->length;
    iVar3 = ctx->num;
    __n = iVar1 - iVar3;
  }
  if (inl < (int)__n) {
    memcpy(ctx->enc_data + iVar3,in,inl);
    ctx->num = inl + ctx->num;
    return;
  }
  iVar4 = 0;
  if (iVar3 != 0) {
    memcpy(ctx->enc_data + iVar3,in,__n);
    inl = inl - __n;
    iVar4 = EVP_EncodeBlock(out,ctx->enc_data,ctx->length);
    puVar2 = out + iVar4;
    ctx->num = 0;
    puVar2[1] = '\0';
    in = in + __n;
    *puVar2 = '\n';
    iVar4 = iVar4 + 1;
    iVar1 = ctx->length;
    out = puVar2 + 1;
    if (inl < iVar1) {
LAB_001d1c46:
      if (-1 < iVar4) {
        if (inl != 0) {
          memcpy(ctx->enc_data,in,inl);
        }
        ctx->num = inl;
        *outl = iVar4;
        return;
      }
      goto LAB_001d1cc0;
    }
    if (iVar4 < 0) goto LAB_001d1cc0;
  }
  do {
    iVar1 = EVP_EncodeBlock(out,in,iVar1);
    puVar2 = out + iVar1;
    iVar3 = ctx->length;
    *puVar2 = '\n';
    puVar2[1] = '\0';
    iVar4 = iVar4 + iVar1 + 1;
    iVar1 = ctx->length;
    inl = inl - iVar3;
    out = puVar2 + 1;
    in = in + iVar3;
    if (inl < iVar1) goto LAB_001d1c46;
  } while (-1 < iVar4);
LAB_001d1cc0:
  *outl = 0;
  return;
}
