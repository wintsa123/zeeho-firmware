// 功能：实现 X509_dup：处理相关业务逻辑；操作全局量 LAB_000e0af0，返回处理结果。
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
