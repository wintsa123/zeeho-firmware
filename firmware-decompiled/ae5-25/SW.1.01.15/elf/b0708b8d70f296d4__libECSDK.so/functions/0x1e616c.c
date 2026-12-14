// 功能：实现 X509_REVOKED_set_serialNumber：设置、写入或发送数据；调用 ASN1_STRING_dup、ASN1_STRING_free，根据条件分支处理，返回处理结果。
// 名称：X509_REVOKED_set_serialNumber
// 地址：0x1e616c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_REVOKED_set_serialNumber(X509_REVOKED *x,ASN1_INTEGER *serial)

{
  int iVar1;

  iVar1 = 0;
  if (x != (X509_REVOKED *)0x0) {
    if ((x->serialNumber != serial) &&
       (serial = ASN1_STRING_dup(serial), serial != (ASN1_STRING *)0x0)) {
      ASN1_STRING_free(x->serialNumber);
      x->serialNumber = serial;
    }
    iVar1 = 0;
    if (serial != (ASN1_STRING *)0x0) {
      iVar1 = 1;
    }
  }
  return iVar1;
}
