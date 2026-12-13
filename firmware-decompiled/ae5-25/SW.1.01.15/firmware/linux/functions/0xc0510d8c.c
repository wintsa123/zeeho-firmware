// 功能：功能未能确认；可见对 mutex_lock、crypto_alloc_tfm 的调用。
// 名称：crypto_get_default_rng
// 地址：0xc0510d8c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint crypto_get_default_rng(void)

{
  uint uVar1;
  uint uVar2;

  mutex_lock(&DAT_c081c280);
  if (_DAT_c0845f14 == 0) {
    uVar1 = crypto_alloc_tfm(&DAT_c075e710,&DAT_c06e34e4,0,0);
    if (0xfffff000 < uVar1) {
      uVar2 = uVar1;
      goto LAB_c0510dae;
    }
    uVar2 = crypto_rng_reset(uVar1,0,*(undefined4 *)(*(int *)(uVar1 + 0x20) + -0x34));
    if (uVar2 != 0) {
      crypto_destroy_tfm(uVar1,uVar1);
      goto LAB_c0510dae;
    }
    _DAT_c0845f14 = uVar1;
  }
  _DAT_c0845f10 = _DAT_c0845f10 + 1;
  uVar2 = 0;
LAB_c0510dae:
  mutex_unlock(&DAT_c081c280);
  return uVar2;
}
