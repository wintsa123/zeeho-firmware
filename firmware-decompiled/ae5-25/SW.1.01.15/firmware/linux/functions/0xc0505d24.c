// 功能：功能未能确认；可见对 crypto_spawn_alg、__crypto_alloc_tfm 的调用。
// 名称：crypto_spawn_tfm
// 地址：0xc0505d24
// 组件：Linux
// 反编译器：Ghidra 12.2

uint crypto_spawn_tfm(undefined4 param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;

  uVar1 = crypto_spawn_alg();
  if (0xfffff000 < uVar1) {
    return uVar1;
  }
  if (((*(uint *)(uVar1 + 0x10) ^ param_2) & param_3) == 0) {
    uVar2 = __crypto_alloc_tfm(uVar1,param_2,param_3);
    if (uVar2 < 0xfffff001) {
      return uVar2;
    }
  }
  else {
    uVar2 = 0xffffffea;
  }
  crypto_mod_put(uVar1);
  return uVar2;
}
