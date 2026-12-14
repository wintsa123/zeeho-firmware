// 功能：实现 CMS_get0_content：查询、读取或获取所需数据；调用 OBJ_obj2nid、ERR_put_error，使用字符串 "cms_lib.c"，并访问全局量 LAB_00226376，根据条件分支处理。
// 名称：CMS_get0_content
// 地址：0x226334
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ASN1_OCTET_STRING ** CMS_get0_content(CMS_ContentInfo *cms)

{
  int iVar1;
  ASN1_OCTET_STRING **ppAVar2;

  iVar1 = OBJ_obj2nid(*(ASN1_OBJECT **)cms);
  if (iVar1 == 0x19) {
LAB_00226376:
    ppAVar2 = (ASN1_OCTET_STRING **)(*(int *)(*(int *)(cms + 4) + 8) + 4);
  }
  else {
    if (iVar1 < 0x1a) {
      if (iVar1 == 0x16) goto LAB_00226376;
      if (iVar1 == 0x17) {
        return (ASN1_OCTET_STRING **)(*(int *)(*(int *)(cms + 4) + 0xc) + 8);
      }
      if (iVar1 == 0x15) {
        return (ASN1_OCTET_STRING **)(cms + 4);
      }
    }
    else {
      if (iVar1 == 0xcd) {
        return (ASN1_OCTET_STRING **)(*(int *)(*(int *)(cms + 4) + 0x14) + 4);
      }
      if (iVar1 == 0x312) {
        return (ASN1_OCTET_STRING **)(*(int *)(*(int *)(cms + 4) + 0xc) + 4);
      }
      if (iVar1 == 0x1a) {
        return (ASN1_OCTET_STRING **)(*(int *)(*(int *)(cms + 4) + 4) + 8);
      }
    }
    if (**(int **)(cms + 4) == 4) {
      return (ASN1_OCTET_STRING **)(*(int **)(cms + 4) + 1);
    }
    ERR_put_error(0x2e,0x81,0x98,"cms_lib.c",0xea);
    ppAVar2 = (ASN1_OCTET_STRING **)0x0;
  }
  return ppAVar2;
}
