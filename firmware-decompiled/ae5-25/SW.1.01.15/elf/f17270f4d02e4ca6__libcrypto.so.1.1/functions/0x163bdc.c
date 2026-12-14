// 功能：实现 X509_trust_clear：清理、释放相关资源或注销对象；调用 OPENSSL_sk_pop_free，根据条件分支处理。
// 名称：X509_trust_clear
// 地址：0x163bdc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void X509_trust_clear(X509 *x)

{
  if (x[1].rfc3779_asid == (ASIdentifiers_st *)0x0) {
    return;
  }
  OPENSSL_sk_pop_free((x[1].rfc3779_asid)->asnum,ASN1_OBJECT_free + 1);
  (x[1].rfc3779_asid)->asnum = (ASIdentifierChoice *)0x0;
  return;
}
