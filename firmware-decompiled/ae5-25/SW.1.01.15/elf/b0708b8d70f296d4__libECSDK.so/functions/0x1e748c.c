// 功能：调用 FUN_001e7120 并返回其结果。
// 名称：X509_OBJECT_idx_by_subject
// 地址：0x1e748c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_OBJECT_idx_by_subject(stack_st_X509_OBJECT *h,int type,X509_NAME *name)

{
  int iVar1;

  iVar1 = FUN_001e7120();
  return iVar1;
}
