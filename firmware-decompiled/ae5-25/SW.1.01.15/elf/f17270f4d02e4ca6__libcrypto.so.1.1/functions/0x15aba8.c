// 功能：功能未能确认；可见对 OPENSSL_sk_num 的调用。
// 名称：X509_ATTRIBUTE_count
// 地址：0x15aba8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_ATTRIBUTE_count(X509_ATTRIBUTE *attr)

{
  int iVar1;

  if (attr == (X509_ATTRIBUTE *)0x0) {
    return 0;
  }
  iVar1 = OPENSSL_sk_num(attr->single);
  return iVar1;
}
