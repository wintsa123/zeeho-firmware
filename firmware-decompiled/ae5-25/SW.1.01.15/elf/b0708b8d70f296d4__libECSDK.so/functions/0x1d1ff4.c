// 功能：实现 EVP_DecodeFinal：解析输入并执行相应处理流程；调用 EVP_DecodeBlock，根据条件分支处理，返回处理结果。
// 名称：EVP_DecodeFinal
// 地址：0x1d1ff4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_DecodeFinal(EVP_ENCODE_CTX *ctx,uchar *out,int *outl)

{
  int iVar1;

  *outl = 0;
  if (ctx->num == 0) {
    return 1;
  }
  iVar1 = EVP_DecodeBlock(out,ctx->enc_data,ctx->num);
  if (iVar1 < 0) {
    return -1;
  }
  ctx->num = 0;
  *outl = iVar1;
  return 1;
}
