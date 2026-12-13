// 功能：通过过程链接表转发对 CMS_add1_cert 的调用。
// 名称：CMS_add1_cert
// 地址：0xe3d7c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int CMS_add1_cert(CMS_ContentInfo *cms,X509 *cert)

{
  int iVar1;

  iVar1 = CMS_add1_cert(cms,cert);
  return iVar1;
}
