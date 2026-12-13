// 功能：功能未能确认；可见对 X509_ATTRIBUTE_count、sk_value 的调用。
// 名称：X509_ATTRIBUTE_get0_type
// 地址：0x1e6ff4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ASN1_TYPE * X509_ATTRIBUTE_get0_type(X509_ATTRIBUTE *attr,int idx)

{
  ASN1_TYPE *pAVar1;
  int iVar2;

  if (attr == (X509_ATTRIBUTE *)0x0) {
    return (ASN1_TYPE *)0x0;
  }
  iVar2 = X509_ATTRIBUTE_count(attr);
  if (iVar2 <= idx) {
    return (ASN1_TYPE *)0x0;
  }
  if (attr->single == 0) {
    pAVar1 = sk_value((_STACK *)(attr->value).single,idx);
    return pAVar1;
  }
  return (ASN1_TYPE *)(_STACK *)(attr->value).single;
}
