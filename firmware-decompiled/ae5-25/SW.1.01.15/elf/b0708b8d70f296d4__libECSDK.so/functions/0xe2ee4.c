// 功能：通过过程链接表转发对 CMS_add_smimecap 的调用。
// 名称：CMS_add_smimecap
// 地址：0xe2ee4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int CMS_add_smimecap(CMS_SignerInfo *si,stack_st_X509_ALGOR *algs)

{
  int iVar1;

  iVar1 = CMS_add_smimecap(si,algs);
  return iVar1;
}
