// 功能：功能未能确认；可见对 CRYPTO_add_lock 的调用。
// 名称：DSA_up_ref
// 地址：0x1cbd2c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int DSA_up_ref(DSA *r)

{
  int iVar1;

  iVar1 = CRYPTO_add_lock(&r->references,1,8,"dsa_lib.c",0xed);
  return (uint)(1 < iVar1);
}
