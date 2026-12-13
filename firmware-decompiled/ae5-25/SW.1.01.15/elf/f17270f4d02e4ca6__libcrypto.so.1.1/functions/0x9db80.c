// 功能：功能未能确认；可见对 OBJ_obj2nid、ERR_put_error 的调用。
// 名称：CMS_add0_CertificateChoices
// 地址：0x9db80
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

CMS_CertificateChoices * CMS_add0_CertificateChoices(CMS_ContentInfo *cms)

{
  int iVar1;
  ASN1_VALUE *val;
  int *piVar2;

  iVar1 = OBJ_obj2nid(*(ASN1_OBJECT **)cms);
  if (iVar1 == 0x16) {
    piVar2 = (int *)(*(int *)(cms + 4) + 0xc);
    iVar1 = *piVar2;
  }
  else {
    if (iVar1 != 0x17) {
      ERR_put_error(0x2e,0x80,0x98,"crypto/cms/cms_lib.c",0x161);
      return (CMS_CertificateChoices *)0x0;
    }
    piVar2 = *(int **)(*(int *)(cms + 4) + 4);
    if (piVar2 == (int *)0x0) {
      return (CMS_CertificateChoices *)0x0;
    }
    iVar1 = *piVar2;
  }
  if (iVar1 == 0) {
    iVar1 = OPENSSL_sk_new_null();
    *piVar2 = iVar1;
    if (iVar1 == 0) {
      return (CMS_CertificateChoices *)0x0;
    }
  }
  val = ASN1_item_new((ASN1_ITEM *)&DAT_001c7528);
  if (val == (ASN1_VALUE *)0x0) {
    return (CMS_CertificateChoices *)0x0;
  }
  iVar1 = OPENSSL_sk_push(*piVar2,val);
  if (iVar1 == 0) {
    ASN1_item_free(val,(ASN1_ITEM *)&DAT_001c7528);
    return (CMS_CertificateChoices *)0x0;
  }
  return (CMS_CertificateChoices *)val;
}
