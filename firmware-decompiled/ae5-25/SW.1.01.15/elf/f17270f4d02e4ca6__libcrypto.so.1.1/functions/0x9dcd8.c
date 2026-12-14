// 功能：实现 CMS_add0_RevocationInfoChoice：设置、写入或发送数据；调用 OBJ_obj2nid、ERR_put_error、OPENSSL_sk_new_null、ASN1_item_new、OPENSSL_sk_push，使用字符串 "crypto/cms/cms_lib.c"，并访问全局量 DAT_001c7484，根据条件分支处理。
// 名称：CMS_add0_RevocationInfoChoice
// 地址：0x9dcd8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

CMS_RevocationInfoChoice * CMS_add0_RevocationInfoChoice(CMS_ContentInfo *cms)

{
  int iVar1;
  ASN1_VALUE *val;
  int iVar2;
  int *piVar3;

  iVar1 = OBJ_obj2nid(*(ASN1_OBJECT **)cms);
  if (iVar1 == 0x16) {
    piVar3 = (int *)(*(int *)(cms + 4) + 0x10);
    iVar1 = *piVar3;
  }
  else {
    if (iVar1 != 0x17) {
      ERR_put_error(0x2e,0x84,0x98,"crypto/cms/cms_lib.c",0x1ae);
      return (CMS_RevocationInfoChoice *)0x0;
    }
    iVar2 = *(int *)(*(int *)(cms + 4) + 4);
    if (iVar2 == 0) {
      return (CMS_RevocationInfoChoice *)0x0;
    }
    iVar1 = *(int *)(iVar2 + 4);
    piVar3 = (int *)(iVar2 + 4);
  }
  if (iVar1 == 0) {
    iVar1 = OPENSSL_sk_new_null();
    *piVar3 = iVar1;
    if (iVar1 == 0) {
      return (CMS_RevocationInfoChoice *)0x0;
    }
  }
  val = ASN1_item_new((ASN1_ITEM *)&DAT_001c7484);
  if (val == (ASN1_VALUE *)0x0) {
    return (CMS_RevocationInfoChoice *)0x0;
  }
  iVar1 = OPENSSL_sk_push(*piVar3,val);
  if (iVar1 == 0) {
    ASN1_item_free(val,(ASN1_ITEM *)&DAT_001c7484);
    return (CMS_RevocationInfoChoice *)0x0;
  }
  return (CMS_RevocationInfoChoice *)val;
}
