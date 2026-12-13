// 功能：功能未能确认；可见对 ASN1_OBJECT_free、OPENSSL_sk_pop_free 的调用。
// 名称：FUN_00163f4c
// 地址：0x163f4c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_00163f4c(int *param_1)

{
  if (param_1 == (int *)0x0) {
    return;
  }
  ASN1_OBJECT_free((ASN1_OBJECT *)param_1[1]);
  if (-1 < *param_1 << 0x1d) {
    OPENSSL_sk_pop_free(param_1[2],POLICYQUALINFO_free + 1);
  }
  OPENSSL_sk_pop_free(param_1[3],ASN1_OBJECT_free + 1);
  CRYPTO_free(param_1);
  return;
}
