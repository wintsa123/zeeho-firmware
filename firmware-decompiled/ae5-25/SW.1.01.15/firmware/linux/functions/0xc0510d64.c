// 功能：功能未能确认；可见对 mutex_lock、mutex_unlock 的调用。
// 名称：crypto_put_default_rng
// 地址：0xc0510d64
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void crypto_put_default_rng(void)

{
  mutex_lock(&DAT_c081c280);
  _DAT_c0845f10 = _DAT_c0845f10 + -1;
  mutex_unlock(&DAT_c081c280);
  return;
}
