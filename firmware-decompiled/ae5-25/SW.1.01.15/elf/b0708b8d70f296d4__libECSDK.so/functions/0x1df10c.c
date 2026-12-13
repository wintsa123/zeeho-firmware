// 功能：将调用转交给 CRYPTO_free。
// 名称：ASN1_PCTX_free
// 地址：0x1df10c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ASN1_PCTX_free(ASN1_PCTX *p)

{
  CRYPTO_free(p);
  return;
}
