// 功能：功能未能确认；可见对 ERR_put_error、ASN1_OBJECT_free 的调用。
// 名称：X509_NAME_ENTRY_set_object
// 地址：0x160d90
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_NAME_ENTRY_set_object(X509_NAME_ENTRY *ne,ASN1_OBJECT *obj)

{
  ASN1_OBJECT *pAVar1;

  if (obj == (ASN1_OBJECT *)0x0 || ne == (X509_NAME_ENTRY *)0x0) {
    ERR_put_error(0xb,0x73,0x43,"crypto/x509/x509name.c",0x135);
    return 0;
  }
  ASN1_OBJECT_free(ne->object);
  pAVar1 = OBJ_dup(obj);
  ne->object = pAVar1;
  return (uint)(pAVar1 != (ASN1_OBJECT *)0x0);
}
