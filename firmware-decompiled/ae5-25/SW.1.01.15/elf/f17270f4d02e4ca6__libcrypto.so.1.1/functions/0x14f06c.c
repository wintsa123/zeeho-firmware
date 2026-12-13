// 功能：功能未能确认；可见对 OPENSSL_sk_pop_free 的调用。
// 名称：FUN_0014f06c
// 地址：0x14f06c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_0014f06c(undefined4 *param_1)

{
  OPENSSL_sk_pop_free(*param_1,OSSL_STORE_INFO_free + 1);
  *param_1 = 0;
  return;
}
