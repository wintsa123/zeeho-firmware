// 功能：实现 X509_REVOKED_set_serialNumber：设置、写入或发送数据；调用 ASN1_STRING_copy，根据条件分支处理，返回处理结果。
// 名称：X509_REVOKED_set_serialNumber
// 地址：0x160b50
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_REVOKED_set_serialNumber(X509_REVOKED *x,ASN1_INTEGER *serial)

{
  int iVar1;

  if (x == (X509_REVOKED *)0x0) {
    return 0;
  }
  if (x == (X509_REVOKED *)serial) {
    return 1;
  }
  iVar1 = ASN1_STRING_copy((ASN1_STRING *)x,serial);
  return iVar1;
}
