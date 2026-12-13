// 功能：功能未能确认；可见对 mutex_lock、crypto_destroy_tfm 的调用。
// 名称：crypto_del_default_rng
// 地址：0xc0510e00
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 crypto_del_default_rng(void)

{
  int iVar1;
  undefined4 uVar2;

  mutex_lock(&DAT_c081c280);
  iVar1 = _DAT_c0845f10;
  if (_DAT_c0845f10 == 0) {
    crypto_destroy_tfm(_DAT_c0845f14);
    _DAT_c0845f14 = iVar1;
    uVar2 = 0;
  }
  else {
    uVar2 = 0xfffffff0;
  }
  mutex_unlock(&DAT_c081c280);
  return uVar2;
}
