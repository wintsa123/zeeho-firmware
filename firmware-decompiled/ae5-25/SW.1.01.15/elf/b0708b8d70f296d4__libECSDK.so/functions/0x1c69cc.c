// 功能：实现 BN_MONT_CTX_init：初始化、分配或创建对象并建立所需关联；调用 BN_init。
// 名称：BN_MONT_CTX_init
// 地址：0x1c69cc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void BN_MONT_CTX_init(BN_MONT_CTX *ctx)

{
  ctx->ri = 0;
  BN_init(&ctx->RR);
  BN_init(&ctx->N);
  BN_init(&ctx->Ni);
  ctx->n0[0] = 0;
  ctx->n0[1] = 0;
  ctx->flags = 0;
  return;
}
