// 功能：功能未能确认；可见对 ASN1_STRING_dup、ASN1_TIME_free 的调用。
// 名称：X509_CRL_set1_nextUpdate
// 地址：0x160a90
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool X509_CRL_set1_nextUpdate(int param_1,ASN1_STRING *param_2)

{
  undefined4 *puVar1;

  if (param_1 == 0) {
    return false;
  }
  puVar1 = (undefined4 *)(param_1 + 0x14);
  if (((ASN1_STRING *)*puVar1 != param_2) &&
     (param_2 = ASN1_STRING_dup(param_2), param_2 != (ASN1_STRING *)0x0)) {
    ASN1_TIME_free((ASN1_TIME *)*puVar1);
    *puVar1 = param_2;
  }
  return param_2 != (ASN1_STRING *)0x0;
}
