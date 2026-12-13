// 功能：通过过程链接表转发对 X509_check_akid 的调用。
// 名称：X509_check_akid
// 地址：0xe7fcc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_check_akid(X509 *issuer,AUTHORITY_KEYID *akid)

{
  int iVar1;

  iVar1 = X509_check_akid(issuer,akid);
  return iVar1;
}
