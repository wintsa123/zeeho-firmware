// 功能：通过过程链接表转发对 X509at_get_attr_by_OBJ 的调用。
// 名称：X509at_get_attr_by_OBJ
// 地址：0xded14
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509at_get_attr_by_OBJ(stack_st_X509_ATTRIBUTE *sk,ASN1_OBJECT *obj,int lastpos)

{
  int iVar1;

  iVar1 = X509at_get_attr_by_OBJ(sk,obj,lastpos);
  return iVar1;
}
