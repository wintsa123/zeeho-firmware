// 功能：调用 X509at_get_attr_by_OBJ 并返回其结果。
// 名称：EVP_PKEY_get_attr_by_OBJ
// 地址：0x1d46b8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_PKEY_get_attr_by_OBJ(EVP_PKEY *key,ASN1_OBJECT *obj,int lastpos)

{
  int iVar1;

  iVar1 = X509at_get_attr_by_OBJ(key->attributes,obj,lastpos);
  return iVar1;
}
