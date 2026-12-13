// 功能：功能未能确认；可见对 OPENSSL_LH_strhash 的调用。
// 名称：FUN_000a0da0
// 地址：0xa0da0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

uint FUN_000a0da0(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;

  iVar1 = OPENSSL_LH_strhash(*param_1);
  uVar2 = OPENSSL_LH_strhash(param_1[1]);
  return uVar2 ^ iVar1 << 2;
}
