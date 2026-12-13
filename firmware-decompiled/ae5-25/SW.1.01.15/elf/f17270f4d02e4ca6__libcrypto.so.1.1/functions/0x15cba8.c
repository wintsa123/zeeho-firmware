// 功能：功能未能确认；可见对 OPENSSL_sk_value 的调用。
// 名称：X509_TRUST_get0
// 地址：0x15cba8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

X509_TRUST * X509_TRUST_get0(int idx)

{
  X509_TRUST *pXVar1;

  if (idx < 0) {
    return (X509_TRUST *)0x0;
  }
  if (idx < 8) {
    return (X509_TRUST *)(idx * 0x18 + 0x1dc2ec);
  }
  pXVar1 = (X509_TRUST *)OPENSSL_sk_value(DAT_001df5a0,idx + -8);
  return pXVar1;
}
