// 功能：功能未能确认；可见对 OBJ_nid2obj 的调用。
// 名称：PKCS7_set0_type_other
// 地址：0x12e074
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int PKCS7_set0_type_other(PKCS7 *p7,int type,ASN1_TYPE *other)

{
  ASN1_OBJECT *pAVar1;

  pAVar1 = OBJ_nid2obj(type);
  p7->type = pAVar1;
  (p7->d).other = other;
  return 1;
}
