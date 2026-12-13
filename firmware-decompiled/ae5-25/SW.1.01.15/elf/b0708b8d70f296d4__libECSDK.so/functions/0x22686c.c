// 功能：功能未能确认；可见对 OBJ_obj2nid、ERR_put_error 的调用。
// 名称：CMS_add0_CertificateChoices
// 地址：0x22686c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

CMS_CertificateChoices * CMS_add0_CertificateChoices(CMS_ContentInfo *cms)

{
  int iVar1;
  ASN1_VALUE *val;
  _STACK *p_Var2;
  int *piVar3;

  iVar1 = OBJ_obj2nid(*(ASN1_OBJECT **)cms);
  if (iVar1 == 0x16) {
    piVar3 = (int *)(*(int *)(cms + 4) + 0xc);
    if (piVar3 == (int *)0x0) {
      return (CMS_CertificateChoices *)0x0;
    }
    iVar1 = *piVar3;
  }
  else {
    if (iVar1 != 0x17) {
      ERR_put_error(0x2e,0x80,0x98,"cms_lib.c",0x1a6);
      return (CMS_CertificateChoices *)0x0;
    }
    piVar3 = *(int **)(*(int *)(cms + 4) + 4);
    if (piVar3 == (int *)0x0) {
      return (CMS_CertificateChoices *)0x0;
    }
    iVar1 = *piVar3;
  }
  if (iVar1 == 0) {
    p_Var2 = sk_new_null();
    *piVar3 = (int)p_Var2;
    if (p_Var2 == (_STACK *)0x0) {
      return (CMS_CertificateChoices *)0x0;
    }
  }
  val = ASN1_item_new((ASN1_ITEM *)CMS_CertificateChoices_it);
  if (val == (ASN1_VALUE *)0x0) {
    return (CMS_CertificateChoices *)0x0;
  }
  iVar1 = sk_push((_STACK *)*piVar3,val);
  if (iVar1 == 0) {
    ASN1_item_free(val,(ASN1_ITEM *)CMS_CertificateChoices_it);
    return (CMS_CertificateChoices *)0x0;
  }
  return (CMS_CertificateChoices *)val;
}
