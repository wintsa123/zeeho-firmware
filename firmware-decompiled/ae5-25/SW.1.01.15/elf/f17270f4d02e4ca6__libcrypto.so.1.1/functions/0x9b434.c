// 功能：调用 X509at_get_attr_by_OBJ 并返回其结果。
// 名称：CMS_signed_get_attr_by_OBJ
// 地址：0x9b434
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int CMS_signed_get_attr_by_OBJ(CMS_SignerInfo *si,ASN1_OBJECT *obj,int lastpos)

{
  int iVar1;

  iVar1 = X509at_get_attr_by_OBJ(*(stack_st_X509_ATTRIBUTE **)(si + 0xc),obj,lastpos);
  return iVar1;
}
