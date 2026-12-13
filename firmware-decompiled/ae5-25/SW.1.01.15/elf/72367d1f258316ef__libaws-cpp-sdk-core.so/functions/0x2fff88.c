// 功能：通过过程链接表转发对 X509_get_ext_d2i 的调用。
// 名称：X509_get_ext_d2i
// 地址：0x2fff88
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * X509_get_ext_d2i(X509 *x,int nid,int *crit,int *idx)

{
  void *pvVar1;

  pvVar1 = X509_get_ext_d2i(x,nid,crit,idx);
  return pvVar1;
}
