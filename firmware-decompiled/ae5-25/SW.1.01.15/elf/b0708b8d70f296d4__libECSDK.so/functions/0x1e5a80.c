// 功能：功能未能确认；可见函数指针操作。
// 名称：X509_STORE_CTX_set_purpose
// 地址：0x1e5a80
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_STORE_CTX_set_purpose(X509_STORE_CTX *ctx,int purpose)

{
  int iVar1;

  iVar1 = (*(code *)&LAB_000e8a34)(ctx,0,purpose);
  return iVar1;
}
