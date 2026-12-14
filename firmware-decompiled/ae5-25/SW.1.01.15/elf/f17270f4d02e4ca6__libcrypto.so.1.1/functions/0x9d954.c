// 功能：实现 CMS_set1_eContentType：设置、写入或发送数据；调用 OBJ_obj2nid、ERR_put_error、OBJ_dup、ASN1_OBJECT_free，使用字符串 "crypto/cms/cms_lib.c"，并访问全局量 LAB_0009d98c，按多分支选择处理路径。
// 名称：CMS_set1_eContentType
// 地址：0x9d954
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int CMS_set1_eContentType(CMS_ContentInfo *cms,ASN1_OBJECT *oid)

{
  int iVar1;
  ASN1_OBJECT *pAVar2;
  undefined4 *puVar3;

  iVar1 = OBJ_obj2nid(*(ASN1_OBJECT **)cms);
  if (iVar1 < 0x1b) {
    switch(iVar1) {
    case 0x16:
    case 0x19:
      puVar3 = *(undefined4 **)(*(int *)(cms + 4) + 8);
      break;
    case 0x17:
      goto switchD_0009d972_caseD_17;
    default:
switchD_0009d972_caseD_18:
      ERR_put_error(0x2e,0x82,0x98,"crypto/cms/cms_lib.c",0xda);
      return 0;
    case 0x1a:
      puVar3 = *(undefined4 **)(*(int *)(cms + 4) + 4);
    }
  }
  else {
    if (iVar1 == 0xcd) {
      puVar3 = *(undefined4 **)(*(int *)(cms + 4) + 0x14);
      goto LAB_0009d98c;
    }
    if (iVar1 != 0x312) goto switchD_0009d972_caseD_18;
switchD_0009d972_caseD_17:
    puVar3 = *(undefined4 **)(*(int *)(cms + 4) + 0xc);
  }
LAB_0009d98c:
  if (puVar3 == (undefined4 *)0x0) {
    return 0;
  }
  if (oid != (ASN1_OBJECT *)0x0) {
    pAVar2 = OBJ_dup(oid);
    if (pAVar2 == (ASN1_OBJECT *)0x0) {
      return 0;
    }
    ASN1_OBJECT_free((ASN1_OBJECT *)*puVar3);
    *puVar3 = pAVar2;
  }
  return 1;
}
