// 功能：实现 CMS_RecipientInfo_ktri_cert_cmp：处理相关业务逻辑；调用 ERR_put_error、X509_get_issuer_name、X509_NAME_cmp、X509_get_serialNumber、ASN1_INTEGER_cmp，使用字符串 "crypto/cms/cms_env.c"，根据条件分支处理，返回处理结果。
// 名称：CMS_RecipientInfo_ktri_cert_cmp
// 地址：0x9bcb8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int CMS_RecipientInfo_ktri_cert_cmp(CMS_RecipientInfo *ri,X509 *cert)

{
  int *piVar1;
  X509_NAME *b;
  ASN1_INTEGER *y;
  ASN1_STRING *b_00;
  int iVar2;
  ASN1_STRING *a;
  undefined4 *puVar3;
  ASN1_INTEGER *x;
  X509_NAME *a_00;

  if (*(int *)ri != 0) {
    ERR_put_error(0x2e,0x8b,0x7c,"crypto/cms/cms_env.c",0x110);
    return -2;
  }
  piVar1 = *(int **)(*(int *)(ri + 4) + 4);
  if (*piVar1 == 0) {
    puVar3 = (undefined4 *)piVar1[1];
    a_00 = (X509_NAME *)*puVar3;
    b = X509_get_issuer_name(cert);
    iVar2 = X509_NAME_cmp(a_00,b);
    if (iVar2 == 0) {
      x = (ASN1_INTEGER *)puVar3[1];
      y = X509_get_serialNumber(cert);
      iVar2 = ASN1_INTEGER_cmp(x,y);
      return iVar2;
    }
    return iVar2;
  }
  if (*piVar1 != 1) {
    return -1;
  }
  a = (ASN1_STRING *)piVar1[1];
  b_00 = (ASN1_STRING *)X509_get0_subject_key_id(cert);
  if (b_00 == (ASN1_STRING *)0x0) {
    return -1;
  }
  iVar2 = ASN1_OCTET_STRING_cmp(a,b_00);
  return iVar2;
}
