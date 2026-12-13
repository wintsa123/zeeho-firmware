// 功能：功能未能确认；可见对 crypto_shash_update、crypto_shash_final 的调用。
// 名称：shash_finup_unaligned
// 地址：0xc0509164
// 组件：Linux
// 反编译器：Ghidra 12.2

void shash_finup_unaligned
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;

  iVar1 = crypto_shash_update();
  if (iVar1 == 0) {
    crypto_shash_final(param_1,param_4,extraout_r2,param_4);
    return;
  }
  return;
}
