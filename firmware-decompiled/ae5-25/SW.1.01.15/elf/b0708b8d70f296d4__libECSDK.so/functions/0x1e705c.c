// 功能：实现 X509at_get0_data_by_OBJ：查询、读取或获取所需数据；调用 X509at_get_attr_by_OBJ、X509at_get_attr、X509_ATTRIBUTE_count、X509_ATTRIBUTE_get0_type、ASN1_TYPE_get，使用字符串 "x509_att.c"，根据条件分支处理，返回处理结果。
// 名称：X509at_get0_data_by_OBJ
// 地址：0x1e705c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void * X509at_get0_data_by_OBJ(stack_st_X509_ATTRIBUTE *x,ASN1_OBJECT *obj,int lastpos,int type)

{
  ASN1_TYPE *a;
  char *pcVar1;
  int iVar2;
  X509_ATTRIBUTE *attr;
  int iVar3;

  iVar2 = X509at_get_attr_by_OBJ(x,obj,lastpos);
  if (iVar2 == -1) {
    return (void *)0x0;
  }
  if (lastpos < -1) {
    iVar3 = X509at_get_attr_by_OBJ(x,obj,iVar2);
    if (iVar3 != -1) {
      return (void *)0x0;
    }
    attr = X509at_get_attr(x,iVar2);
    if ((lastpos != -2) && (iVar2 = X509_ATTRIBUTE_count(attr), iVar2 != 1)) {
      return (void *)0x0;
    }
  }
  else {
    attr = X509at_get_attr(x,iVar2);
  }
  a = X509_ATTRIBUTE_get0_type(attr,0);
  pcVar1 = (char *)0x0;
  if (a != (ASN1_TYPE *)0x0) {
    iVar2 = ASN1_TYPE_get(a);
    if (iVar2 == type) {
      pcVar1 = (a->value).ptr;
    }
    else {
      ERR_put_error(0xb,0x8b,0x7a,"x509_att.c",0x176);
      pcVar1 = (char *)0x0;
    }
  }
  return pcVar1;
}
