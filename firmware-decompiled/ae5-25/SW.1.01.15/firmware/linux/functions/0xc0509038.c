// 功能：将调用转交给 crypto_shash_setkey。
// 名称：shash_async_setkey
// 地址：0xc0509038
// 组件：Linux
// 反编译器：Ghidra 12.2

void shash_async_setkey(int param_1)

{
  crypto_shash_setkey(*(undefined4 *)(param_1 + 0x80));
  return;
}
