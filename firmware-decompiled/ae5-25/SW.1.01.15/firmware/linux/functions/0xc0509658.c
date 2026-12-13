// 功能：功能未能确认；可见对 crypto_grab_spawn 的调用。
// 名称：crypto_grab_akcipher
// 地址：0xc0509658
// 组件：Linux
// 反编译器：Ghidra 12.2

void crypto_grab_akcipher(int param_1)

{
  *(undefined **)(param_1 + 0x10) = &DAT_c06dd7e8;
  crypto_grab_spawn();
  return;
}
