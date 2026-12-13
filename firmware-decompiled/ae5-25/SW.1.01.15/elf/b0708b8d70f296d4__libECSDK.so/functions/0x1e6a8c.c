// 功能：功能未能确认；可见函数指针操作。
// 名称：X509_CRL_get_ext
// 地址：0x1e6a8c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

X509_EXTENSION * X509_CRL_get_ext(X509_CRL *x,int loc)

{
  X509_EXTENSION *pXVar1;

  pXVar1 = (X509_EXTENSION *)(*(code *)&LAB_000e7c70)(x->crl->extensions);
  return pXVar1;
}
