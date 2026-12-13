// 功能：通过过程链接表转发对 X509_ALGOR_cmp 的调用。
// 名称：X509_ALGOR_cmp
// 地址：0xe0220
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_ALGOR_cmp(X509_ALGOR *a,X509_ALGOR *b)

{
  int iVar1;

  iVar1 = X509_ALGOR_cmp(a,b);
  return iVar1;
}
