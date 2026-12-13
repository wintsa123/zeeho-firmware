// 功能：通过过程链接表转发对 CMS_add0_crl 的调用。
// 名称：CMS_add0_crl
// 地址：0xe1240
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int CMS_add0_crl(CMS_ContentInfo *cms,X509_CRL *crl)

{
  int iVar1;

  iVar1 = CMS_add0_crl(cms,crl);
  return iVar1;
}
