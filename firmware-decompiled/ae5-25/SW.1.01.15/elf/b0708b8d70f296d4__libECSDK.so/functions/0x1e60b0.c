// 功能：实现 X509_CRL_set_lastUpdate：设置、写入或发送数据；调用 ASN1_STRING_dup、ASN1_STRING_free，根据条件分支处理，返回处理结果。
// 名称：X509_CRL_set_lastUpdate
// 地址：0x1e60b0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_CRL_set_lastUpdate(X509_CRL *x,ASN1_TIME *tm)

{
  int iVar1;

  iVar1 = 0;
  if (x != (X509_CRL *)0x0) {
    if ((x->crl->lastUpdate != tm) && (tm = ASN1_STRING_dup(tm), tm != (ASN1_STRING *)0x0)) {
      ASN1_STRING_free(x->crl->lastUpdate);
      x->crl->lastUpdate = tm;
    }
    iVar1 = 0;
    if (tm != (ASN1_STRING *)0x0) {
      iVar1 = 1;
    }
  }
  return iVar1;
}
