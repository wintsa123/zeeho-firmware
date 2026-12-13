// 功能：功能未能确认。
// 名称：EVP_DecodeInit
// 地址：0x1d1d0c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void EVP_DecodeInit(EVP_ENCODE_CTX *ctx)

{
  ctx->num = 0;
  ctx->length = 0;
  ctx->line_num = 0;
  ctx->expect_nl = 0;
  return;
}
