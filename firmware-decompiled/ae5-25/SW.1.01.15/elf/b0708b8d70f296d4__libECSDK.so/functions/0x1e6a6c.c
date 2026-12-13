// 功能：功能未能确认；可见函数指针操作。
// 名称：X509_CRL_get_ext_count
// 地址：0x1e6a6c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_CRL_get_ext_count(X509_CRL *x)

{
  int iVar1;

  iVar1 = (*(code *)&LAB_000df984)(x->crl->extensions);
  return iVar1;
}
