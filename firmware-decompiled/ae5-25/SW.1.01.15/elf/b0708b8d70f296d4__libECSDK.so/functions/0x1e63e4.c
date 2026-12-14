// 功能：实现 X509_NAME_ENTRY_set_object：设置、写入或发送数据；调用 ERR_put_error、ASN1_OBJECT_free、OBJ_dup，使用字符串 "x509name.c"，根据条件分支处理，返回处理结果。
// 名称：X509_NAME_ENTRY_set_object
// 地址：0x1e63e4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_NAME_ENTRY_set_object(X509_NAME_ENTRY *ne,ASN1_OBJECT *obj)

{
  ASN1_OBJECT *pAVar1;

  if (obj == (ASN1_OBJECT *)0x0 || ne == (X509_NAME_ENTRY *)0x0) {
    ERR_put_error(0xb,0x73,0x43,"x509name.c",0x160);
    return 0;
  }
  ASN1_OBJECT_free(ne->object);
  pAVar1 = OBJ_dup(obj);
  ne->object = pAVar1;
  return (uint)(pAVar1 != (ASN1_OBJECT *)0x0);
}
