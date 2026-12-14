// 功能：实现 CMS_add1_crl：设置、写入或发送数据；调用 CMS_add0_crl、CRYPTO_add_lock，使用字符串 "cms_lib.c"，根据条件分支处理，返回处理结果。
// 名称：CMS_add1_crl
// 地址：0x226a78
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int CMS_add1_crl(CMS_ContentInfo *cms,X509_CRL *crl)

{
  int iVar1;

  iVar1 = CMS_add0_crl(cms,crl);
  if (0 < iVar1) {
    CRYPTO_add_lock(&crl->references,1,6,"cms_lib.c",0x21e);
  }
  return iVar1;
}
