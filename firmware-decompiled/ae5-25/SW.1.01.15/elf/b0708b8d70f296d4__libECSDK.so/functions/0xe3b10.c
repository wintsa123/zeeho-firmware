// 功能：通过过程链接表转发对 PKCS7_stream 的调用。
// 名称：PKCS7_stream
// 地址：0xe3b10
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int PKCS7_stream(uchar ***boundary,PKCS7 *p7)

{
  int iVar1;

  iVar1 = PKCS7_stream(boundary,p7);
  return iVar1;
}
