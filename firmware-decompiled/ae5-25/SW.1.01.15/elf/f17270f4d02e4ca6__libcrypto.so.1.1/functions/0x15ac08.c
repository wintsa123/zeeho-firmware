// 功能：实现 X509at_get0_data_by_OBJ：查询、读取或获取所需数据；调用 X509at_get_attr_by_OBJ、X509at_get_attr、X509_ATTRIBUTE_count、X509_ATTRIBUTE_get0_data，根据条件分支处理，返回处理结果。
// 名称：X509at_get0_data_by_OBJ
// 地址：0x15ac08
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void * X509at_get0_data_by_OBJ(stack_st_X509_ATTRIBUTE *x,ASN1_OBJECT *obj,int lastpos,int type)

{
  int iVar1;
  X509_ATTRIBUTE *attr;
  void *pvVar2;
  int iVar3;

  iVar1 = X509at_get_attr_by_OBJ(x,obj,lastpos);
  if (iVar1 == -1) {
    return (void *)0x0;
  }
  if (lastpos < -1) {
    iVar3 = X509at_get_attr_by_OBJ(x,obj,iVar1);
    if (iVar3 != -1) {
      return (void *)0x0;
    }
    attr = X509at_get_attr(x,iVar1);
    if ((lastpos != -2) && (iVar1 = X509_ATTRIBUTE_count(attr), iVar1 != 1)) {
      return (void *)0x0;
    }
  }
  else {
    attr = X509at_get_attr(x,iVar1);
  }
  pvVar2 = X509_ATTRIBUTE_get0_data(attr,0,type,(void *)0x0);
  return pvVar2;
}
