// 功能：实现 CMS_get0_eContentType：查询、读取或获取所需数据；调用 OBJ_obj2nid、ERR_put_error，使用字符串 "crypto/cms/cms_lib.c"，并访问全局量 LAB_0009d91e，按多分支选择处理路径。
// 名称：CMS_get0_eContentType
// 地址：0x9d8e8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ASN1_OBJECT * CMS_get0_eContentType(CMS_ContentInfo *cms)

{
  int iVar1;
  undefined4 *puVar2;
  ASN1_OBJECT *pAVar3;

  iVar1 = OBJ_obj2nid(*(ASN1_OBJECT **)cms);
  if (iVar1 < 0x1b) {
    switch(iVar1) {
    case 0x16:
    case 0x19:
      puVar2 = *(undefined4 **)(*(int *)(cms + 4) + 8);
      break;
    case 0x17:
      goto switchD_0009d904_caseD_17;
    default:
switchD_0009d904_caseD_18:
      ERR_put_error(0x2e,0x82,0x98,"crypto/cms/cms_lib.c",0xda);
      return (ASN1_OBJECT *)0x0;
    case 0x1a:
      puVar2 = *(undefined4 **)(*(int *)(cms + 4) + 4);
    }
  }
  else {
    if (iVar1 == 0xcd) {
      puVar2 = *(undefined4 **)(*(int *)(cms + 4) + 0x14);
      goto LAB_0009d91e;
    }
    if (iVar1 != 0x312) goto switchD_0009d904_caseD_18;
switchD_0009d904_caseD_17:
    puVar2 = *(undefined4 **)(*(int *)(cms + 4) + 0xc);
  }
LAB_0009d91e:
  pAVar3 = (ASN1_OBJECT *)0x0;
  if (puVar2 != (undefined4 *)0x0) {
    pAVar3 = (ASN1_OBJECT *)*puVar2;
  }
  return pAVar3;
}
