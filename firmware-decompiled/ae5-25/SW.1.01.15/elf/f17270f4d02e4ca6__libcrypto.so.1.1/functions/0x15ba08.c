// 功能：实现 X509_OBJECT_retrieve_by_subject：处理相关业务逻辑；调用 X509_OBJECT_idx_by_subject、OPENSSL_sk_value，根据条件分支处理，返回处理结果。
// 名称：X509_OBJECT_retrieve_by_subject
// 地址：0x15ba08
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

X509_OBJECT * X509_OBJECT_retrieve_by_subject(stack_st_X509_OBJECT *h,int type,X509_NAME *name)

{
  int iVar1;
  X509_OBJECT *pXVar2;

  iVar1 = X509_OBJECT_idx_by_subject(h,type,name);
  if (iVar1 == -1) {
    return (X509_OBJECT *)0x0;
  }
  pXVar2 = (X509_OBJECT *)OPENSSL_sk_value(h,iVar1);
  return pXVar2;
}
