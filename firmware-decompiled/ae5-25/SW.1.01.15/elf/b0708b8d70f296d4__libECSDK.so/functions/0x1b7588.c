// 功能：功能未能确认；可见对 CRYPTO_lock 的调用。
// 名称：ERR_set_implementation
// 地址：0x1b7588
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ERR_set_implementation(ERR_FNS *fns)

{
  bool bVar1;

  CRYPTO_lock(9,1,"err.c",0x13b);
  bVar1 = DAT_00371218 == (ERR_FNS *)0x0;
  if (bVar1) {
    DAT_00371218 = fns;
  }
  CRYPTO_lock(10,1,"err.c",0x144);
  return (uint)bVar1;
}
