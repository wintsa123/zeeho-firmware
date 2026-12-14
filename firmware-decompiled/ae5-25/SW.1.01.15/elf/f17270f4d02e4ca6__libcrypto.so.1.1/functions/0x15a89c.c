// 功能：实现 X509_ATTRIBUTE_set1_object：设置、写入或发送数据；调用 ASN1_OBJECT_free、OBJ_dup，根据条件分支处理，返回处理结果。
// 名称：X509_ATTRIBUTE_set1_object
// 地址：0x15a89c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_ATTRIBUTE_set1_object(X509_ATTRIBUTE *attr,ASN1_OBJECT *obj)

{
  ASN1_OBJECT *pAVar1;

  if (obj == (ASN1_OBJECT *)0x0 || attr == (X509_ATTRIBUTE *)0x0) {
    return 0;
  }
  ASN1_OBJECT_free(attr->object);
  pAVar1 = OBJ_dup(obj);
  attr->object = pAVar1;
  return (uint)(pAVar1 != (ASN1_OBJECT *)0x0);
}
