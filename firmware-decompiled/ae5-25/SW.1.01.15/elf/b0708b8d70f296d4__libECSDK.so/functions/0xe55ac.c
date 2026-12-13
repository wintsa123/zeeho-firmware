// 功能：通过过程链接表转发对 X509_OBJECT_idx_by_subject 的调用。
// 名称：X509_OBJECT_idx_by_subject
// 地址：0xe55ac
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_OBJECT_idx_by_subject(stack_st_X509_OBJECT *h,int type,X509_NAME *name)

{
  int iVar1;

  iVar1 = X509_OBJECT_idx_by_subject(h,type,name);
  return iVar1;
}
