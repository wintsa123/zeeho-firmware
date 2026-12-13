// 功能：功能未能确认；可见函数指针操作。
// 名称：X509_STORE_set_flags
// 地址：0x1e7b44
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_STORE_set_flags(X509_STORE *ctx,ulong flags)

{
  int iVar1;

  iVar1 = (*(code *)&LAB_000e54b4)(ctx->param);
  return iVar1;
}
