// 功能：通过过程链接表转发对 X509_check_purpose 的调用。
// 名称：X509_check_purpose
// 地址：0xe3a18
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_check_purpose(X509 *x,int id,int ca)

{
  int iVar1;

  iVar1 = X509_check_purpose(x,id,ca);
  return iVar1;
}
