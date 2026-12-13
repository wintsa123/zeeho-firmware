// 功能：功能未能确认；可见对 CRYPTO_lock 的调用。
// 名称：FUN_001b6d74
// 地址：0x1b6d74
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_001b6d74(void)

{
  int iVar1;

  CRYPTO_lock(9,1,"err.c",0x22c);
  iVar1 = DAT_00362564;
  DAT_00362564 = DAT_00362564 + 1;
  CRYPTO_lock(10,1,"err.c",0x22e);
  return iVar1;
}
