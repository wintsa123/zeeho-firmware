// 功能：实现 X509_ATTRIBUTE_create_by_OBJ：初始化、分配或创建对象并建立所需关联；调用 X509_ATTRIBUTE_new、ERR_put_error、X509_ATTRIBUTE_set1_object、X509_ATTRIBUTE_set1_data、X509_ATTRIBUTE_free，使用字符串 "crypto/x509/x509_att.c"，并访问全局量 LAB_0015aa08，根据条件分支处理。
// 名称：X509_ATTRIBUTE_create_by_OBJ
// 地址：0x15a9c0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

X509_ATTRIBUTE *
X509_ATTRIBUTE_create_by_OBJ(X509_ATTRIBUTE **attr,ASN1_OBJECT *obj,int atrtype,void *data,int len)

{
  int iVar1;
  X509_ATTRIBUTE *attr_00;

  if ((attr == (X509_ATTRIBUTE **)0x0) || (attr_00 = *attr, attr_00 == (X509_ATTRIBUTE *)0x0)) {
    attr_00 = X509_ATTRIBUTE_new();
    if (attr_00 == (X509_ATTRIBUTE *)0x0) {
      ERR_put_error(0xb,0x89,0x41,"crypto/x509/x509_att.c",0xc3);
      return (X509_ATTRIBUTE *)0x0;
    }
    iVar1 = X509_ATTRIBUTE_set1_object(attr_00,obj);
    if ((iVar1 != 0) && (iVar1 = X509_ATTRIBUTE_set1_data(attr_00,atrtype,data,len), iVar1 != 0)) {
      if (attr == (X509_ATTRIBUTE **)0x0) {
        return attr_00;
      }
      goto LAB_0015aa08;
    }
    if ((attr != (X509_ATTRIBUTE **)0x0) && (*attr == attr_00)) {
      return (X509_ATTRIBUTE *)0x0;
    }
  }
  else {
    iVar1 = X509_ATTRIBUTE_set1_object(attr_00,obj);
    if ((iVar1 != 0) && (iVar1 = X509_ATTRIBUTE_set1_data(attr_00,atrtype,data,len), iVar1 != 0)) {
LAB_0015aa08:
      if (*attr == (X509_ATTRIBUTE *)0x0) {
        *attr = attr_00;
        return attr_00;
      }
      return attr_00;
    }
    if (*attr == attr_00) {
      return (X509_ATTRIBUTE *)0x0;
    }
  }
  X509_ATTRIBUTE_free(attr_00);
  return (X509_ATTRIBUTE *)0x0;
}
