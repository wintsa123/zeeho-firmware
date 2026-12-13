// 功能：功能未能确认；可见对 crypto_find_alg、crypto_init_spawn 的调用。
// 名称：crypto_grab_spawn
// 地址：0xc0505cdc
// 组件：Linux
// 反编译器：Ghidra 12.2

uint crypto_grab_spawn(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;

  uVar1 = crypto_find_alg(param_2,*(undefined4 *)(param_1 + 0x10));
  uVar2 = uVar1;
  if (uVar1 < 0xfffff001) {
    uVar2 = crypto_init_spawn(param_1,uVar1,*(undefined4 *)(param_1 + 0xc),param_4);
    crypto_mod_put(uVar1);
  }
  return uVar2;
}
