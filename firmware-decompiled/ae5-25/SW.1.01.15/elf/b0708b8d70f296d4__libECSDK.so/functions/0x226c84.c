// 功能：功能未能确认；可见对 X509_check_purpose、ASN1_OCTET_STRING_cmp 的调用。
// 名称：cms_keyid_cert_cmp
// 地址：0x226c84
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int cms_keyid_cert_cmp(ASN1_STRING *param_1,X509 *param_2)

{
  int iVar1;

  X509_check_purpose(param_2,-1,-1);
  if (param_2->skid == (ASN1_STRING *)0x0) {
    return -1;
  }
  iVar1 = ASN1_OCTET_STRING_cmp(param_1,param_2->skid);
  return iVar1;
}
