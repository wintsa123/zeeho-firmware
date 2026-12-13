// 功能：功能未能确认；可见对 OCSP_id_issuer_cmp、ASN1_INTEGER_cmp 的调用。
// 名称：OCSP_id_cmp
// 地址：0x123800
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int OCSP_id_cmp(OCSP_CERTID *a,OCSP_CERTID *b)

{
  int iVar1;

  iVar1 = OCSP_id_issuer_cmp(a,b);
  if (iVar1 == 0) {
    iVar1 = ASN1_INTEGER_cmp((ASN1_INTEGER *)&a[2].issuerKeyHash,(ASN1_INTEGER *)&b[2].issuerKeyHash
                            );
    return iVar1;
  }
  return iVar1;
}
