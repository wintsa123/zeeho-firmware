// 功能：功能未能确认；可见对 X509_gmtime_adj、ERR_put_error 的调用。
// 名称：PKCS7_add0_attrib_signing_time
// 地址：0x12c5d8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int PKCS7_add0_attrib_signing_time(PKCS7_SIGNER_INFO *si,ASN1_TIME *t)

{
  int iVar1;

  if ((t == (ASN1_TIME *)0x0) && (t = X509_gmtime_adj((ASN1_TIME *)0x0,0), t == (ASN1_TIME *)0x0)) {
    ERR_put_error(0x21,0x87,0x41,"crypto/pkcs7/pk7_attr.c",99);
    return 0;
  }
  iVar1 = PKCS7_add_signed_attribute(si,0x34,0x17,t);
  return iVar1;
}
