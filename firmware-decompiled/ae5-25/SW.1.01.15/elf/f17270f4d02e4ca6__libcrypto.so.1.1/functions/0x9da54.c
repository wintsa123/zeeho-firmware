// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CMS_ContentInfo_new、OBJ_nid2obj、CMS_set_detached，根据条件分支处理，返回处理结果。
// 名称：FUN_0009da54
// 地址：0x9da54
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

CMS_ContentInfo * FUN_0009da54(void)

{
  CMS_ContentInfo *cms;
  ASN1_OBJECT *pAVar1;

  cms = CMS_ContentInfo_new();
  if (cms != (CMS_ContentInfo *)0x0) {
    pAVar1 = OBJ_nid2obj(0x15);
    *(ASN1_OBJECT **)cms = pAVar1;
    CMS_set_detached(cms,0);
  }
  return cms;
}
