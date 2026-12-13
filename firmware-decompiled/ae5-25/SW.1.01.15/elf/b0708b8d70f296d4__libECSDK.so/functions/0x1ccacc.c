// 功能：功能未能确认；可见对 CRYPTO_add_lock 的调用。
// 名称：DH_up_ref
// 地址：0x1ccacc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int DH_up_ref(DH *dh)

{
  int iVar1;

  iVar1 = CRYPTO_add_lock(&dh->references,1,0x1a,"dh_lib.c",0xe6);
  return (uint)(1 < iVar1);
}
