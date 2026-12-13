// 功能：功能未能确认；可见对 X509_check_purpose 的调用。
// 名称：X509_get_pathlen
// 地址：0x16f514
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ASN1_BIT_STRING * X509_get_pathlen(X509 *param_1)

{
  int iVar1;

  iVar1 = X509_check_purpose(param_1,-1,-1);
  if ((iVar1 == 1) && (param_1[1].references << 0x1f < 0)) {
    return param_1[1].signature;
  }
  return (ASN1_BIT_STRING *)0xffffffff;
}
