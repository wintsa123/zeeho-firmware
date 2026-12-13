// 功能：通过过程链接表转发对 ASN1_TIME_print 的调用。
// 名称：ASN1_TIME_print
// 地址：0xe7b14
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ASN1_TIME_print(BIO *fp,ASN1_TIME *a)

{
  int iVar1;

  iVar1 = ASN1_TIME_print(fp,a);
  return iVar1;
}
