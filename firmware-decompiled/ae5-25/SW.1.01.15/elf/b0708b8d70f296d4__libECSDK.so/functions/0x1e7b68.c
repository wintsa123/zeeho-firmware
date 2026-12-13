// 功能：功能未能确认；可见函数指针操作。
// 名称：X509_STORE_set1_param
// 地址：0x1e7b68
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_STORE_set1_param(X509_STORE *ctx,X509_VERIFY_PARAM *pm)

{
  int iVar1;

  iVar1 = (*(code *)&LAB_000e647c)(ctx->param);
  return iVar1;
}
