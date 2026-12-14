// 功能：实现 X509_ATTRIBUTE_create：初始化、分配或创建对象并建立所需关联；调用 X509_ATTRIBUTE_new、OBJ_nid2obj、sk_new_null、X509_ATTRIBUTE_free、ASN1_TYPE_new，根据条件分支处理，返回处理结果。
// 名称：X509_ATTRIBUTE_create
// 地址：0x1d7df8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

X509_ATTRIBUTE * X509_ATTRIBUTE_create(int nid,int atrtype,void *value)

{
  X509_ATTRIBUTE *a;
  ASN1_OBJECT *pAVar1;
  _STACK *p_Var2;
  ASN1_TYPE *a_00;
  int iVar3;

  a = X509_ATTRIBUTE_new();
  if (a != (X509_ATTRIBUTE *)0x0) {
    pAVar1 = OBJ_nid2obj(nid);
    a->object = pAVar1;
    a->single = 0;
    p_Var2 = sk_new_null();
    (a->value).set = (stack_st_ASN1_TYPE *)p_Var2;
    if (p_Var2 == (_STACK *)0x0) {
      X509_ATTRIBUTE_free(a);
      return (X509_ATTRIBUTE *)0x0;
    }
    a_00 = ASN1_TYPE_new();
    if (a_00 == (ASN1_TYPE *)0x0) {
      X509_ATTRIBUTE_free(a);
      return (X509_ATTRIBUTE *)0x0;
    }
    iVar3 = sk_push(&((a->value).set)->stack,a_00);
    if (iVar3 != 0) {
      ASN1_TYPE_set(a_00,atrtype,value);
      return a;
    }
    X509_ATTRIBUTE_free(a);
    ASN1_TYPE_free(a_00);
  }
  return (X509_ATTRIBUTE *)0x0;
}
