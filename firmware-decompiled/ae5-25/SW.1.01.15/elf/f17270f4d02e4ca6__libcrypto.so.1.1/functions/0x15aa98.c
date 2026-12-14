// 功能：实现 X509_ATTRIBUTE_create_by_NID：初始化、分配或创建对象并建立所需关联；调用 OBJ_nid2obj、ERR_put_error、X509_ATTRIBUTE_create_by_OBJ、ASN1_OBJECT_free，使用字符串 "crypto/x509/x509_att.c"，根据条件分支处理。
// 名称：X509_ATTRIBUTE_create_by_NID
// 地址：0x15aa98
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

X509_ATTRIBUTE *
X509_ATTRIBUTE_create_by_NID(X509_ATTRIBUTE **attr,int nid,int atrtype,void *data,int len)

{
  ASN1_OBJECT *obj;
  X509_ATTRIBUTE *pXVar1;

  obj = OBJ_nid2obj(nid);
  if (obj == (ASN1_OBJECT *)0x0) {
    ERR_put_error(0xb,0x88,0x6d,"crypto/x509/x509_att.c",0xb1);
    pXVar1 = (X509_ATTRIBUTE *)0x0;
  }
  else {
    pXVar1 = X509_ATTRIBUTE_create_by_OBJ(attr,obj,atrtype,data,len);
    if (pXVar1 == (X509_ATTRIBUTE *)0x0) {
      ASN1_OBJECT_free(obj);
      return (X509_ATTRIBUTE *)0x0;
    }
  }
  return pXVar1;
}
