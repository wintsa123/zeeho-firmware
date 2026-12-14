// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CMS_get1_ReceiptRequest、ERR_put_error、CMS_ReceiptRequest_free、OBJ_nid2obj、CMS_signed_get0_data_by_OBJ，使用字符串 "crypto/cms/cms_ess.c"，并访问全局量 DAT_001c7114，根据条件分支处理。
// 名称：FUN_0009cd0c
// 地址：0x9cd0c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ASN1_STRING * FUN_0009cd0c(CMS_SignerInfo *param_1)

{
  int iVar1;
  ASN1_OBJECT *oid;
  void *pvVar2;
  ASN1_STRING *pAVar3;
  CMS_ReceiptRequest *local_2c;
  undefined4 local_28;
  void *local_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  local_2c = (CMS_ReceiptRequest *)0x0;
  iVar1 = CMS_get1_ReceiptRequest(param_1,&local_2c);
  if (iVar1 < 1) {
    ERR_put_error(0x2e,0xa1,0xa8,"crypto/cms/cms_ess.c",0x139);
    CMS_ReceiptRequest_free(local_2c);
    return (ASN1_STRING *)0x0;
  }
  oid = OBJ_nid2obj(0x32);
  pvVar2 = CMS_signed_get0_data_by_OBJ(param_1,oid,-3,6);
  if (pvVar2 == (void *)0x0) {
    ERR_put_error(0x2e,0xa1,0xad,"crypto/cms/cms_ess.c",0x143);
    pAVar3 = (ASN1_STRING *)0x0;
  }
  else {
    uStack_1c = *(undefined4 *)(param_1 + 0x14);
    local_20 = *(undefined4 *)local_2c;
    local_28 = 1;
    local_24 = pvVar2;
    pAVar3 = ASN1_item_pack(&local_28,(ASN1_ITEM *)&DAT_001c7114,(ASN1_OCTET_STRING **)0x0);
  }
  CMS_ReceiptRequest_free(local_2c);
  return pAVar3;
}
