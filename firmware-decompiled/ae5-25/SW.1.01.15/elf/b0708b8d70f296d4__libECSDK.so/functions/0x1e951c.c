// 功能：功能未能确认；可见对 OBJ_obj2nid、X509V3_EXT_get_nid 的调用。
// 名称：X509V3_EXT_get
// 地址：0x1e951c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

X509V3_EXT_METHOD * X509V3_EXT_get(X509_EXTENSION *ext)

{
  X509V3_EXT_METHOD *pXVar1;
  int nid;

  nid = OBJ_obj2nid(ext->object);
  if (nid == 0) {
    return (X509V3_EXT_METHOD *)0x0;
  }
  pXVar1 = X509V3_EXT_get_nid(nid);
  return pXVar1;
}
