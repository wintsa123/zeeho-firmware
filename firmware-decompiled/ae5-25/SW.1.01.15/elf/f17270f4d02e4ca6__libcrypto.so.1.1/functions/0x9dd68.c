// 功能：实现 CMS_add0_crl：设置、写入或发送数据；调用 CMS_add0_RevocationInfoChoice，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：CMS_add0_crl
// 地址：0x9dd68
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int CMS_add0_crl(CMS_ContentInfo *cms,X509_CRL *crl)

{
  CMS_RevocationInfoChoice *pCVar1;

  pCVar1 = CMS_add0_RevocationInfoChoice(cms);
  if (pCVar1 != (CMS_RevocationInfoChoice *)0x0) {
    *(X509_CRL **)(pCVar1 + 4) = crl;
    *(undefined4 *)pCVar1 = 0;
  }
  return (uint)(pCVar1 != (CMS_RevocationInfoChoice *)0x0);
}
