// 功能：功能未能确认；可见函数指针操作。
// 名称：X509_STORE_CTX_set_trust
// 地址：0x1e5a8c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_STORE_CTX_set_trust(X509_STORE_CTX *ctx,int trust)

{
  int iVar1;

  iVar1 = (*(code *)&LAB_000e8a34)(ctx,0,0,trust);
  return iVar1;
}
