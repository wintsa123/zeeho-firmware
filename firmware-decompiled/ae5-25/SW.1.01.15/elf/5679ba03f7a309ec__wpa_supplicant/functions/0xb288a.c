// 功能：功能未能确认；可见对 X509_REQ_get_attr_by_NID、X509_REQ_get_attr 的调用。
// 名称：FUN_000b288a
// 地址：0xb288a
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000b288a(X509_REQ *param_1,int param_2,int *param_3,int *param_4)

{
  undefined4 uVar1;
  int iVar2;
  X509_ATTRIBUTE *attr;
  ASN1_TYPE *a;
  ASN1_STRING *x;

  if ((((param_2 == 0) && (iVar2 = X509_REQ_get_attr_by_NID(param_1,0x36,-1), -1 < iVar2)) &&
      (attr = X509_REQ_get_attr(param_1,iVar2), attr != (X509_ATTRIBUTE *)0x0)) &&
     (a = X509_ATTRIBUTE_get0_type(attr,0), a != (ASN1_TYPE *)0x0)) {
    iVar2 = ASN1_TYPE_get(a);
    *param_4 = iVar2;
    x = X509_ATTRIBUTE_get0_data(attr,0,iVar2,(void *)0x0);
    if (x != (ASN1_STRING *)0x0) {
      iVar2 = ASN1_STRING_length(x);
      *param_3 = iVar2;
      uVar1 = ASN1_STRING_get0_data(x);
      return uVar1;
    }
  }
  return 0;
}
