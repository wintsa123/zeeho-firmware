// 功能：功能未能确认；可见对 OBJ_nid2obj、X509_NAME_get_text_by_OBJ 的调用。
// 名称：X509_NAME_get_text_by_NID
// 地址：0x161098
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_NAME_get_text_by_NID(X509_NAME *name,int nid,char *buf,int len)

{
  ASN1_OBJECT *obj;
  int iVar1;

  obj = OBJ_nid2obj(nid);
  if (obj == (ASN1_OBJECT *)0x0) {
    return -1;
  }
  iVar1 = X509_NAME_get_text_by_OBJ(name,obj,buf,len);
  return iVar1;
}
