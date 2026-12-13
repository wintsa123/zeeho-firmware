// 功能：功能未能确认；可见对 shash_prepare_alg、crypto_register_alg 的调用。
// 名称：crypto_register_shash
// 地址：0xc05092d8
// 组件：Linux
// 反编译器：Ghidra 12.2

void crypto_register_shash(int param_1)

{
  int iVar1;

  iVar1 = shash_prepare_alg();
  if (iVar1 == 0) {
    crypto_register_alg(param_1 + 0x80);
    return;
  }
  return;
}
