// 功能：实现 X509_OBJECT_retrieve_match：检查条件或比较数据并返回判断结果；调用 sk_find、sk_value、sk_num、X509_subject_name_cmp、X509_CRL_cmp，操作全局量 LAB_001e7838，根据条件分支处理，包含循环遍历。
// 名称：X509_OBJECT_retrieve_match
// 地址：0x1e77f4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

X509_OBJECT * X509_OBJECT_retrieve_match(stack_st_X509_OBJECT *h,X509_OBJECT *x)

{
  int iVar1;
  int iVar2;
  X509_OBJECT *pXVar3;

  iVar1 = sk_find(&h->stack,x);
  if (iVar1 != -1) {
    if (1 < x->type - 1U) {
      pXVar3 = sk_value(&h->stack,iVar1);
      return pXVar3;
    }
    iVar2 = sk_num(&h->stack);
    if (iVar1 < iVar2) {
      do {
        pXVar3 = sk_value(&h->stack,iVar1);
        iVar2 = pXVar3->type;
        if (iVar2 != x->type) {
          return (X509_OBJECT *)0x0;
        }
        if (iVar2 == 1) {
          iVar2 = X509_subject_name_cmp((pXVar3->data).x509,(x->data).x509);
LAB_001e7838:
          if (iVar2 != 0) {
            return (X509_OBJECT *)0x0;
          }
          iVar2 = x->type;
        }
        else if (iVar2 == 2) {
          iVar2 = X509_CRL_cmp((pXVar3->data).crl,(x->data).crl);
          goto LAB_001e7838;
        }
        if (iVar2 == 1) {
          iVar2 = X509_cmp((pXVar3->data).x509,(x->data).x509);
        }
        else {
          if (iVar2 != 2) {
            return pXVar3;
          }
          iVar2 = X509_CRL_match((pXVar3->data).crl,(x->data).crl);
        }
        if (iVar2 == 0) {
          return pXVar3;
        }
        iVar1 = iVar1 + 1;
        iVar2 = sk_num(&h->stack);
      } while (iVar1 < iVar2);
    }
  }
  return (X509_OBJECT *)0x0;
}
