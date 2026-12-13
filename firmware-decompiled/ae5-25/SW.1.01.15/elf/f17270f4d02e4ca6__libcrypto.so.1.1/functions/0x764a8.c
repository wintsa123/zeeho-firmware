// 功能：功能未能确认；可见对 OBJ_cmp、ASN1_TYPE_cmp 的调用。
// 名称：X509_ALGOR_cmp
// 地址：0x764a8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_ALGOR_cmp(X509_ALGOR *a,X509_ALGOR *b)

{
  int iVar1;

  iVar1 = OBJ_cmp(a->algorithm,b->algorithm);
  if (iVar1 == 0) {
    if ((a->parameter != (ASN1_TYPE *)0x0) || (b->parameter != (ASN1_TYPE *)0x0)) {
      iVar1 = ASN1_TYPE_cmp(a->parameter,b->parameter);
      return iVar1;
    }
  }
  return iVar1;
}
