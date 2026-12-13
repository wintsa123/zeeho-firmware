// 功能：功能未能确认；可见函数指针操作。
// 名称：X509_EXTENSION_dup
// 地址：0x1e06d8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

X509_EXTENSION * X509_EXTENSION_dup(X509_EXTENSION *ex)

{
  X509_EXTENSION *pXVar1;

  pXVar1 = (X509_EXTENSION *)(*(code *)&LAB_000e0af0)(X509_EXTENSION_it,ex);
  return pXVar1;
}
