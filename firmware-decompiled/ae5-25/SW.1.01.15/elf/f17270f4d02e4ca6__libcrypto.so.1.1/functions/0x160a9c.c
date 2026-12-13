// 功能：功能未能确认；可见对 OPENSSL_sk_sort、OPENSSL_sk_num 的调用。
// 名称：X509_CRL_sort
// 地址：0x160a9c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_CRL_sort(X509_CRL *crl)

{
  int iVar1;
  int iVar2;

  OPENSSL_sk_sort(crl->idp);
  for (iVar2 = 0; iVar1 = OPENSSL_sk_num(crl->idp), iVar2 < iVar1; iVar2 = iVar2 + 1) {
    iVar1 = OPENSSL_sk_value(crl->idp,iVar2);
    *(int *)(iVar1 + 0x20) = iVar2;
  }
  crl->base_crl_number = (ASN1_INTEGER *)0x1;
  return 1;
}
