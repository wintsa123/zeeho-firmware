// 功能：调用 X509V3_get_d2i 并返回其结果。
// 名称：X509_REVOKED_get_ext_d2i
// 地址：0x1e6b54
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void * X509_REVOKED_get_ext_d2i(X509_REVOKED *x,int nid,int *crit,int *idx)

{
  void *pvVar1;

  pvVar1 = X509V3_get_d2i(x->extensions,nid,crit,idx);
  return pvVar1;
}
