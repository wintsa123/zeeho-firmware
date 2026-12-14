// 功能：实现 SMIME_read_CMS：查询、读取或获取所需数据；操作全局量 LAB_000df408，返回处理结果。
// 名称：SMIME_read_CMS
// 地址：0x218890
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

CMS_ContentInfo * SMIME_read_CMS(BIO *bio,BIO **bcont)

{
  CMS_ContentInfo *pCVar1;

  pCVar1 = (CMS_ContentInfo *)(*(code *)&LAB_000df408)(bio,bcont,CMS_ContentInfo_it);
  return pCVar1;
}
