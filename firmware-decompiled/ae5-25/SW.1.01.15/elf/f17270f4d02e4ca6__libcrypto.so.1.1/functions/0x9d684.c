// 功能：实现 CMS_get0_content：查询、读取或获取所需数据；调用 OBJ_obj2nid、ERR_put_error，使用字符串 "crypto/cms/cms_lib.c"，按多分支选择处理路径，读写参数对象字段。
// 名称：CMS_get0_content
// 地址：0x9d684
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ASN1_OCTET_STRING ** CMS_get0_content(CMS_ContentInfo *cms)

{
  int iVar1;
  ASN1_OCTET_STRING **ppAVar2;

  iVar1 = OBJ_obj2nid(*(ASN1_OBJECT **)cms);
  if (iVar1 < 0x1b) {
    switch(iVar1) {
    case 0x15:
      return (ASN1_OCTET_STRING **)(cms + 4);
    case 0x16:
    case 0x19:
      return (ASN1_OCTET_STRING **)(*(int *)(*(int *)(cms + 4) + 8) + 4);
    case 0x17:
      return (ASN1_OCTET_STRING **)(*(int *)(*(int *)(cms + 4) + 0xc) + 8);
    case 0x1a:
      return (ASN1_OCTET_STRING **)(*(int *)(*(int *)(cms + 4) + 4) + 8);
    }
  }
  else {
    if (iVar1 == 0xcd) {
      return (ASN1_OCTET_STRING **)(*(int *)(*(int *)(cms + 4) + 0x14) + 4);
    }
    if (iVar1 == 0x312) {
      return (ASN1_OCTET_STRING **)(*(int *)(*(int *)(cms + 4) + 0xc) + 4);
    }
  }
  if (**(int **)(cms + 4) == 4) {
    ppAVar2 = (ASN1_OCTET_STRING **)(*(int **)(cms + 4) + 1);
  }
  else {
    ERR_put_error(0x2e,0x81,0x98,"crypto/cms/cms_lib.c",0xb8);
    ppAVar2 = (ASN1_OCTET_STRING **)0x0;
  }
  return ppAVar2;
}
