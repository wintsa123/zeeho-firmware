// 功能：功能未能确认。
// 名称：EVP_EncodeInit
// 地址：0x1d1ac8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void EVP_EncodeInit(EVP_ENCODE_CTX *ctx)

{
  ctx->num = 0;
  ctx->length = 0x30;
  ctx->line_num = 0;
  return;
}
