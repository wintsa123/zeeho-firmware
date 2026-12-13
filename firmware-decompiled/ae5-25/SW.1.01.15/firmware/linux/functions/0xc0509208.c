// 功能：将调用转交给 crypto_shash_final。
// 名称：shash_async_final
// 地址：0xc0509208
// 组件：Linux
// 反编译器：Ghidra 12.2

void shash_async_final(int param_1)

{
  crypto_shash_final(param_1 + 0x40,*(undefined4 *)(param_1 + 0x20));
  return;
}
