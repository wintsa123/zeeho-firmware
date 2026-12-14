// 功能：实现 X509_set_serialNumber：设置、写入或发送数据；调用 ASN1_STRING_copy，根据条件分支处理，返回处理结果。
// 名称：X509_set_serialNumber
// 地址：0x15c834
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_set_serialNumber(X509 *x,ASN1_INTEGER *serial)

{
  int iVar1;

  iVar1 = 0;
  if (x != (X509 *)0x0) {
    if ((ASN1_INTEGER *)&x->sig_alg != serial) {
      iVar1 = ASN1_STRING_copy((ASN1_STRING *)&x->sig_alg,serial);
      return iVar1;
    }
    iVar1 = 1;
  }
  return iVar1;
}
