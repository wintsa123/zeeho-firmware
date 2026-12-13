// 功能：功能未能确认；可见对 X509_EXTENSION_get_object、OBJ_obj2nid 的调用。
// 名称：X509V3_EXT_get
// 地址：0x16c7e8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

X509V3_EXT_METHOD * X509V3_EXT_get(X509_EXTENSION *ext)

{
  ASN1_OBJECT *o;
  int nid;
  X509V3_EXT_METHOD *pXVar1;

  o = X509_EXTENSION_get_object(ext);
  nid = OBJ_obj2nid(o);
  if (nid == 0) {
    return (X509V3_EXT_METHOD *)0x0;
  }
  pXVar1 = X509V3_EXT_get_nid(nid);
  return pXVar1;
}
