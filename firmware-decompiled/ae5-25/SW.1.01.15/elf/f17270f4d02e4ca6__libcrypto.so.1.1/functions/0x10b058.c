// 功能：实现 EVP_DecodeFinal：解析输入并执行相应处理流程；调用 FUN_0010aa90，根据条件分支处理，返回处理结果。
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
