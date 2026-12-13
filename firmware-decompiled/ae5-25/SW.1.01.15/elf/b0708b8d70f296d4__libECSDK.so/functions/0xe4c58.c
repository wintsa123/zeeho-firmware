// 功能：通过过程链接表转发对 X509_OBJECT_retrieve_match 的调用。
// 名称：X509_OBJECT_retrieve_match
// 地址：0xe4c58
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

X509_OBJECT * X509_OBJECT_retrieve_match(stack_st_X509_OBJECT *h,X509_OBJECT *x)

{
  X509_OBJECT *pXVar1;

  pXVar1 = X509_OBJECT_retrieve_match(h,x);
  return pXVar1;
}
