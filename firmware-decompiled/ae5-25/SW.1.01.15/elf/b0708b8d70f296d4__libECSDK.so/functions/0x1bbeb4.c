// 功能：功能未能确认；可见对 PKCS7_RECIP_INFO_new、PKCS7_RECIP_INFO_set 的调用。
// 名称：PKCS7_add_recipient
// 地址：0x1bbeb4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

PKCS7_RECIP_INFO * PKCS7_add_recipient(PKCS7 *p7,X509 *x509)

{
  PKCS7_RECIP_INFO *p7i;
  int iVar1;

  p7i = PKCS7_RECIP_INFO_new();
  if ((p7i != (PKCS7_RECIP_INFO *)0x0) &&
     ((iVar1 = PKCS7_RECIP_INFO_set(p7i,x509), iVar1 == 0 ||
      (iVar1 = PKCS7_add_recipient_info(p7,p7i), iVar1 == 0)))) {
    PKCS7_RECIP_INFO_free(p7i);
    p7i = (PKCS7_RECIP_INFO *)0x0;
  }
  return p7i;
}
