// 功能：功能未能确认；可见对 OPENSSL_sk_value 的调用。
// 名称：X509_PURPOSE_get0
// 地址：0x16ead8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

X509_PURPOSE * X509_PURPOSE_get0(int idx)

{
  X509_PURPOSE *pXVar1;

  if (idx < 0) {
    return (X509_PURPOSE *)0x0;
  }
  if (idx < 9) {
    return (X509_PURPOSE *)(idx * 0x1c + 0x1dc60c);
  }
  pXVar1 = (X509_PURPOSE *)OPENSSL_sk_value(DAT_001df5ac,idx + -9);
  return pXVar1;
}
