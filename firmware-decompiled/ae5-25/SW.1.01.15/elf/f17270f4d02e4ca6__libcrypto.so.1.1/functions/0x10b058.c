// 功能：功能未能确认；函数体调用了 FUN_0010aa90。
// 名称：EVP_DecodeFinal
// 地址：0x10b058
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EVP_DecodeFinal(EVP_ENCODE_CTX *ctx,uchar *out,int *outl)

{
  int iVar1;

  *outl = 0;
  if (ctx->num == 0) {
    iVar1 = 1;
  }
  else {
    iVar1 = FUN_0010aa90(ctx,out,ctx->enc_data);
    if (-1 < iVar1) {
      ctx->num = 0;
      *outl = iVar1;
      return 1;
    }
    iVar1 = -1;
  }
  return iVar1;
}
