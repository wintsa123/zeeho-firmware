// 功能：实现 CMS_add1_crl：设置、写入或发送数据；调用 CMS_add0_crl、X509_CRL_up_ref，根据条件分支处理，返回处理结果。
// 名称：CMS_add1_crl
// 地址：0x9dd80
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int CMS_add1_crl(CMS_ContentInfo *cms,X509_CRL *crl)

{
  int iVar1;

  iVar1 = CMS_add0_crl(cms,crl);
  if (0 < iVar1) {
    X509_CRL_up_ref(crl);
  }
  return iVar1;
}
