// 功能：功能未能确认；可见对 sk_num 的调用。
// 名称：X509_PURPOSE_get_count
// 地址：0x1ee5d8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int X509_PURPOSE_get_count(void)

{
  int iVar1;

  if (DAT_00372c48 == (_STACK *)0x0) {
    return 9;
  }
  iVar1 = sk_num(DAT_00372c48);
  return iVar1 + 9;
}
