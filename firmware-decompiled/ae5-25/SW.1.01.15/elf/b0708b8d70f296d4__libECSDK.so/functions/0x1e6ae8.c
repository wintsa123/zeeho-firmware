// 功能：功能未能确认；可见函数指针操作。
// 名称：X509_delete_ext
// 地址：0x1e6ae8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

X509_EXTENSION * X509_delete_ext(X509 *x,int loc)

{
  X509_EXTENSION *pXVar1;

  pXVar1 = (X509_EXTENSION *)(*(code *)&LAB_000e658c)(x->cert_info->extensions);
  return pXVar1;
}
