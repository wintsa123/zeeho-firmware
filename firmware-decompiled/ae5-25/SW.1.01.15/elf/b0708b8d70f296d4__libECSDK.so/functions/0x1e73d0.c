// 功能：实现 X509_STORE_add_lookup：查询、读取或获取所需数据；调用 sk_num、sk_value、X509_LOOKUP_new、sk_push、X509_LOOKUP_free，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：X509_STORE_add_lookup
// 地址：0x1e73d0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

X509_LOOKUP * X509_STORE_add_lookup(X509_STORE *v,X509_LOOKUP_METHOD *m)

{
  int iVar1;
  X509_LOOKUP *pXVar2;
  int iVar3;
  _STACK *p_Var4;

  p_Var4 = &v->get_cert_methods->stack;
  iVar3 = 0;
  while( true ) {
    iVar1 = sk_num(p_Var4);
    if (iVar1 <= iVar3) break;
    pXVar2 = sk_value(p_Var4,iVar3);
    iVar3 = iVar3 + 1;
    if (pXVar2->method == m) {
      return pXVar2;
    }
  }
  pXVar2 = X509_LOOKUP_new(m);
  if (pXVar2 == (X509_LOOKUP *)0x0) {
    return (X509_LOOKUP *)0x0;
  }
  pXVar2->store_ctx = v;
  iVar3 = sk_push(&v->get_cert_methods->stack,pXVar2);
  if (iVar3 == 0) {
    X509_LOOKUP_free(pXVar2);
    return (X509_LOOKUP *)0x0;
  }
  return pXVar2;
}
