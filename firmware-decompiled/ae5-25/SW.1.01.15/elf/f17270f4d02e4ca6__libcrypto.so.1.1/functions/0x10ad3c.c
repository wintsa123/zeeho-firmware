// 功能：功能未能确认；函数体调用了 FUN_0010a9b0。
// 名称：EVP_EncodeFinal
// 地址：0x10ad3c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void EVP_EncodeFinal(EVP_ENCODE_CTX *ctx,uchar *out,int *outl)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;

  if (ctx->num == 0) {
    *outl = 0;
    return;
  }
  iVar1 = FUN_0010a9b0(ctx,out,ctx->enc_data);
  iVar2 = ctx->expect_nl << 0x1f;
  bVar4 = -1 < iVar2;
  iVar3 = iVar1;
  if (bVar4) {
    iVar2 = 10;
    iVar3 = iVar1 + 1;
  }
  if (bVar4) {
    out[iVar1] = (uchar)iVar2;
    iVar1 = iVar3;
  }
  out[iVar1] = '\0';
  ctx->num = 0;
  *outl = iVar3;
  return;
}
