// 功能：实现 X509V3_EXT_d2i：处理相关业务逻辑；调用 X509V3_EXT_get、X509_EXTENSION_get_data、ASN1_STRING_get0_data、ASN1_STRING_length、ASN1_item_d2i，根据条件分支处理，返回处理结果。
// 名称：X509V3_EXT_d2i
// 地址：0x16c8d8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void * X509V3_EXT_d2i(X509_EXTENSION *ext)

{
  X509V3_EXT_METHOD *pXVar1;
  ASN1_OCTET_STRING *x;
  int len;
  void *pvVar2;
  ASN1_VALUE *pAVar3;
  uchar *local_14 [2];

  pXVar1 = X509V3_EXT_get(ext);
  pvVar2 = (void *)0x0;
  if (pXVar1 != (X509V3_EXT_METHOD *)0x0) {
    x = X509_EXTENSION_get_data(ext);
    local_14[0] = (uchar *)ASN1_STRING_get0_data();
    len = ASN1_STRING_length(x);
    if (pXVar1->it != (ASN1_ITEM *)0x0) {
      pAVar3 = ASN1_item_d2i((ASN1_VALUE **)0x0,local_14,len,pXVar1->it);
      return pAVar3;
    }
    pvVar2 = (*pXVar1->d2i)((void *)0x0,local_14,len);
  }
  return pvVar2;
}
