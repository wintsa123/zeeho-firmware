// 功能：功能未能确认；可见函数指针操作。
// 名称：CMS_SignerInfo_get0_signer_id
// 地址：0x218ab4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int CMS_SignerInfo_get0_signer_id
              (CMS_SignerInfo *si,ASN1_OCTET_STRING **keyid,X509_NAME **issuer,ASN1_INTEGER **sno)

{
  int iVar1;

  iVar1 = (*(code *)&LAB_000e1944)(*(undefined4 *)(si + 4));
  return iVar1;
}
