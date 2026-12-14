// 功能：实现 CMS_get0_SignerInfos：查询、读取或获取所需数据；调用 OBJ_obj2nid、ERR_put_error，使用字符串 "crypto/cms/cms_sd.c"，根据条件分支处理，返回处理结果。
// 名称：CMS_get0_SignerInfos
// 地址：0x9e89c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

stack_st_CMS_SignerInfo * CMS_get0_SignerInfos(CMS_ContentInfo *cms)

{
  int iVar1;
  stack_st_CMS_SignerInfo *psVar2;

  iVar1 = OBJ_obj2nid(*(ASN1_OBJECT **)cms);
  if (iVar1 != 0x16) {
    ERR_put_error(0x2e,0x85,0x6c,"crypto/cms/cms_sd.c",0x1a);
    return (stack_st_CMS_SignerInfo *)0x0;
  }
  psVar2 = (stack_st_CMS_SignerInfo *)0x0;
  if (*(int *)(cms + 4) != 0) {
    psVar2 = *(stack_st_CMS_SignerInfo **)(*(int *)(cms + 4) + 0x14);
  }
  return psVar2;
}
