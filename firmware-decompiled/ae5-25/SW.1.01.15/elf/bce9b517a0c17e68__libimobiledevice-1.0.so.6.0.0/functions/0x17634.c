// 功能：通过过程链接表转发对 X509_set_serialNumber 的调用。
// 名称：X509_set_serialNumber
// 地址：0x17634
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int X509_set_serialNumber(X509 *x,ASN1_INTEGER *serial)

{
  int iVar1;

  iVar1 = X509_set_serialNumber(x,serial);
  return iVar1;
}
