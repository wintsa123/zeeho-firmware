// 功能：通过过程链接表转发对 PKCS7_add0_attrib_signing_time 的调用。
// 名称：PKCS7_add0_attrib_signing_time
// 地址：0xdf6c8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int PKCS7_add0_attrib_signing_time(PKCS7_SIGNER_INFO *si,ASN1_TIME *t)

{
  int iVar1;

  iVar1 = PKCS7_add0_attrib_signing_time(si,t);
  return iVar1;
}
