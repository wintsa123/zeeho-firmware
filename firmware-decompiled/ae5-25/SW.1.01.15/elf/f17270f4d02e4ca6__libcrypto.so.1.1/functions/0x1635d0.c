// 功能：功能未能确认。
// 名称：X509_get0_pubkey_bitstr
// 地址：0x1635d0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ASN1_BIT_STRING * X509_get0_pubkey_bitstr(X509 *x)

{
  ASN1_BIT_STRING *pAVar1;

  pAVar1 = (ASN1_BIT_STRING *)0x0;
  if (x != (X509 *)0x0) {
    pAVar1 = *(ASN1_BIT_STRING **)(x->ex_kusage + 4);
  }
  return pAVar1;
}
