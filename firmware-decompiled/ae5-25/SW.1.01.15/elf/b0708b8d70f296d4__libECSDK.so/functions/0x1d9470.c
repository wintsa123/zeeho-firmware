// 功能：实现 X509_CRL_dup：处理相关业务逻辑；操作全局量 LAB_000e0af0，返回处理结果。
// 名称：X509_CRL_dup
// 地址：0x1d9470
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

X509_CRL * X509_CRL_dup(X509_CRL *crl)

{
  X509_CRL *pXVar1;

  pXVar1 = (X509_CRL *)(*(code *)&LAB_000e0af0)(X509_CRL_it,crl);
  return pXVar1;
}
