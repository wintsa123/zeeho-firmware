// 功能：功能未能确认；可见对 ASN1_STRING_new、ASN1_STRING_copy 的调用。
// 名称：ASN1_OCTET_STRING_dup
// 地址：0x68c98
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ASN1_STRING * ASN1_OCTET_STRING_dup(ASN1_STRING *a)

{
  ASN1_STRING *dst;
  int iVar1;

  if ((a == (ASN1_STRING *)0x0) || (dst = ASN1_STRING_new(), dst == (ASN1_STRING *)0x0)) {
    return (ASN1_STRING *)0x0;
  }
  iVar1 = ASN1_STRING_copy(dst,a);
  if (iVar1 == 0) {
    ASN1_STRING_free(dst);
    dst = (ASN1_STRING *)0x0;
  }
  return dst;
}
