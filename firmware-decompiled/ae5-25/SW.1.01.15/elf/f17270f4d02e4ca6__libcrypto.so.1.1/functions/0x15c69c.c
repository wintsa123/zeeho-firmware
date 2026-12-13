// 功能：调用 X509at_get_attr_by_OBJ 并返回其结果。
// 名称：X509_REQ_get_attr_by_OBJ
// 地址：0x15c69c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_REQ_get_attr_by_OBJ(X509_REQ *req,ASN1_OBJECT *obj,int lastpos)

{
  int iVar1;

  iVar1 = X509at_get_attr_by_OBJ((stack_st_X509_ATTRIBUTE *)req[1].signature,obj,lastpos);
  return iVar1;
}
