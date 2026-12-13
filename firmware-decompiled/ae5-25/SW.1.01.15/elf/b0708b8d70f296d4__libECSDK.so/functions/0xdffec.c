// 功能：通过过程链接表转发对 PKCS7_dataFinal 的调用。
// 名称：PKCS7_dataFinal
// 地址：0xdffec
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int PKCS7_dataFinal(PKCS7 *p7,BIO *bio)

{
  int iVar1;

  iVar1 = PKCS7_dataFinal(p7,bio);
  return iVar1;
}
