// 功能：功能未能确认。
// 名称：X509_EXTENSION_set_critical
// 地址：0x15d3b4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_EXTENSION_set_critical(X509_EXTENSION *ex,int crit)

{
  ASN1_BOOLEAN AVar1;

  if (ex == (X509_EXTENSION *)0x0) {
    return 0;
  }
  if (crit == 0) {
    AVar1 = -1;
  }
  else {
    AVar1 = 0xff;
  }
  ex->critical = AVar1;
  return 1;
}
