// 功能：功能未能确认；可见对 sk_num 的调用。
// 名称：EVP_PKEY_asn1_get_count
// 地址：0x1e02a8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EVP_PKEY_asn1_get_count(void)

{
  int iVar1;

  if (DAT_00372c1c == (_STACK *)0x0) {
    return 0xc;
  }
  iVar1 = sk_num(DAT_00372c1c);
  return iVar1 + 0xc;
}
