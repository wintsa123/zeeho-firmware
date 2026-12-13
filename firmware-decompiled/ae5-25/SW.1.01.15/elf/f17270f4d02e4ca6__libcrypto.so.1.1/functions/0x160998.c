// 功能：功能未能确认；可见对 OPENSSL_sk_num 的调用。
// 名称：X509_VERIFY_PARAM_get_count
// 地址：0x160998
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_VERIFY_PARAM_get_count(void)

{
  int iVar1;

  if (DAT_001df5a4 == 0) {
    return 5;
  }
  iVar1 = OPENSSL_sk_num();
  return iVar1 + 5;
}
