// 功能：实现 X509_EXTENSION_dup：处理相关业务逻辑；操作全局量 LAB_000e0af0，返回处理结果。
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
