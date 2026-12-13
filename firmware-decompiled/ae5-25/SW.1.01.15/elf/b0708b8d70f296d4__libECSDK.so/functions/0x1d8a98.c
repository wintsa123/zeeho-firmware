// 功能：功能未能确认；可见函数指针操作。
// 名称：X509_dup
// 地址：0x1d8a98
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

X509 * X509_dup(X509 *x509)

{
  X509 *pXVar1;

  pXVar1 = (X509 *)(*(code *)&LAB_000e0af0)(X509_it,x509);
  return pXVar1;
}
