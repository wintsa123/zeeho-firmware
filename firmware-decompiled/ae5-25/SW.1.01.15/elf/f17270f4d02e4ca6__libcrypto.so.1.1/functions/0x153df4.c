// 功能：功能未能确认；可见对 OPENSSL_sk_pop_free 的调用。
// 名称：TS_TST_INFO_ext_free
// 地址：0x153df4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void TS_TST_INFO_ext_free(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  OPENSSL_sk_pop_free(*(undefined4 *)(param_1 + 0x24),X509_EXTENSION_free + 1);
  *(undefined4 *)(param_1 + 0x24) = 0;
  return;
}
