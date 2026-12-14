// 功能：实现 X509_issuer_and_serial_cmp：处理相关业务逻辑；调用 ASN1_INTEGER_cmp、X509_NAME_cmp，根据条件分支处理，返回处理结果。
// 名称：X509_issuer_and_serial_cmp
// 地址：0x15ae28
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_issuer_and_serial_cmp(X509 *a,X509 *b)

{
  int iVar1;

  iVar1 = ASN1_INTEGER_cmp((ASN1_INTEGER *)&a->sig_alg,(ASN1_INTEGER *)&b->sig_alg);
  if (iVar1 == 0) {
    iVar1 = X509_NAME_cmp((X509_NAME *)(a->ex_data).dummy,(X509_NAME *)(b->ex_data).dummy);
    return iVar1;
  }
  return iVar1;
}
