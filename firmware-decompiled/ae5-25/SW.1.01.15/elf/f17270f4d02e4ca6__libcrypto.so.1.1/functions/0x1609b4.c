// 功能：功能未能确认；可见对 OPENSSL_sk_value 的调用。
// 名称：X509_VERIFY_PARAM_get0
// 地址：0x1609b4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined * X509_VERIFY_PARAM_get0(int param_1)

{
  undefined *puVar1;

  if (param_1 < 5) {
    return &DAT_001d53f0 + param_1 * 0x40;
  }
  puVar1 = (undefined *)OPENSSL_sk_value(DAT_001df5a4,param_1 + -5);
  return puVar1;
}
