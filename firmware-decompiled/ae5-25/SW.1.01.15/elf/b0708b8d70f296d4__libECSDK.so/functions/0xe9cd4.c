// 功能：通过过程链接表转发对 X509_OBJECT_retrieve_by_subject 的调用。
// 名称：X509_OBJECT_retrieve_by_subject
// 地址：0xe9cd4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

X509_OBJECT * X509_OBJECT_retrieve_by_subject(stack_st_X509_OBJECT *h,int type,X509_NAME *name)

{
  X509_OBJECT *pXVar1;

  pXVar1 = X509_OBJECT_retrieve_by_subject(h,type,name);
  return pXVar1;
}
