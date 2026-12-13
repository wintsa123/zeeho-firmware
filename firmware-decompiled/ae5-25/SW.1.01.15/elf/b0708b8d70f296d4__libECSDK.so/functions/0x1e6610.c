// 功能：功能未能确认；可见对 OBJ_nid2obj、ERR_put_error 的调用。
// 名称：X509_NAME_ENTRY_create_by_NID
// 地址：0x1e6610
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

X509_NAME_ENTRY *
X509_NAME_ENTRY_create_by_NID(X509_NAME_ENTRY **ne,int nid,int type,uchar *bytes,int len)

{
  ASN1_OBJECT *obj;
  X509_NAME_ENTRY *pXVar1;

  obj = OBJ_nid2obj(nid);
  if (obj == (ASN1_OBJECT *)0x0) {
    ERR_put_error(0xb,0x72,0x6d,"x509name.c",0x139);
    pXVar1 = (X509_NAME_ENTRY *)0x0;
  }
  else {
    pXVar1 = X509_NAME_ENTRY_create_by_OBJ(ne,obj,type,bytes,len);
    ASN1_OBJECT_free(obj);
  }
  return pXVar1;
}
