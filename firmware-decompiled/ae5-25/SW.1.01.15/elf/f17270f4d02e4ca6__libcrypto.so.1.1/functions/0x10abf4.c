// 功能：功能未能确认。
// 名称：EVP_EncodeInit
// 地址：0x10abf4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void EVP_EncodeInit(EVP_ENCODE_CTX *ctx)

{
  ctx->line_num = 0;
  ctx->expect_nl = 0;
  ctx->num = 0;
  ctx->length = 0x30;
  return;
}
