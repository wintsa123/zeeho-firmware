// 功能：通过过程链接表转发对 X509_ATTRIBUTE_dup 的调用。
// 名称：X509_ATTRIBUTE_dup
// 地址：0xe19d0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

X509_ATTRIBUTE * X509_ATTRIBUTE_dup(X509_ATTRIBUTE *xa)

{
  X509_ATTRIBUTE *pXVar1;

  pXVar1 = X509_ATTRIBUTE_dup(xa);
  return pXVar1;
}
