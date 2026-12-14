// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 X509_REQ_get_attr_by_NID、X509_REQ_get_attr、X509_ATTRIBUTE_get0_type、ASN1_TYPE_get、X509_ATTRIBUTE_get0_data，根据条件分支处理，读写参数对象字段，返回处理结果。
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
