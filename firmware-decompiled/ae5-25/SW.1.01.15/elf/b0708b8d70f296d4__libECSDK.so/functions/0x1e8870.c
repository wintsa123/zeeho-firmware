// 功能：功能未能确认；可见对 sk_num 的调用。
// 名称：X509_TRUST_get_count
// 地址：0x1e8870
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int X509_TRUST_get_count(void)

{
  int iVar1;

  if (DAT_00372c20 == (_STACK *)0x0) {
    return 8;
  }
  iVar1 = sk_num(DAT_00372c20);
  return iVar1 + 8;
}
