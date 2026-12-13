// 功能：功能未能确认。
// 名称：X509_ATTRIBUTE_get0_object
// 地址：0x15abb4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ASN1_OBJECT * X509_ATTRIBUTE_get0_object(X509_ATTRIBUTE *attr)

{
  ASN1_OBJECT *pAVar1;

  pAVar1 = (ASN1_OBJECT *)0x0;
  if (attr != (X509_ATTRIBUTE *)0x0) {
    pAVar1 = attr->object;
  }
  return pAVar1;
}
