// 功能：实现 EVP_EncodeFinal：转换、编码或序列化数据；调用 EVP_EncodeBlock，根据条件分支处理。
// 名称：EVP_EncodeFinal
// 地址：0x1d1ce0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void EVP_EncodeFinal(EVP_ENCODE_CTX *ctx,uchar *out,int *outl)

{
  int iVar1;
  int iVar2;

  iVar2 = 0;
  if (ctx->num != 0) {
    iVar1 = EVP_EncodeBlock(out,ctx->enc_data,ctx->num);
    iVar2 = iVar1 + 1;
    out[iVar1] = '\n';
    out[iVar2] = '\0';
    ctx->num = 0;
  }
  *outl = iVar2;
  return;
}
