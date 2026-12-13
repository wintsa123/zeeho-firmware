// 功能：功能未能确认；可见函数指针操作。
// 名称：X509_ATTRIBUTE_dup
// 地址：0x1d7de0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

X509_ATTRIBUTE * X509_ATTRIBUTE_dup(X509_ATTRIBUTE *xa)

{
  X509_ATTRIBUTE *pXVar1;

  pXVar1 = (X509_ATTRIBUTE *)(*(code *)&LAB_000e0af0)(X509_ATTRIBUTE_it,xa);
  return pXVar1;
}
