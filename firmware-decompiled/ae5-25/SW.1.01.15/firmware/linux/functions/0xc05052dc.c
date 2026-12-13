// 功能：功能未能确认；可见对 crypto_alg_mod_lookup、crypto_mod_put 的调用。
// 名称：crypto_has_alg
// 地址：0xc05052dc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 crypto_has_alg(void)

{
  uint uVar1;

  uVar1 = crypto_alg_mod_lookup();
  if (uVar1 < 0xfffff001) {
    crypto_mod_put();
    return 1;
  }
  return 0;
}
