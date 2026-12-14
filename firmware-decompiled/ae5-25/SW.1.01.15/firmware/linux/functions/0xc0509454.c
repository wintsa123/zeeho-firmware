// 功能：shash 异步适配 finup：设置内部 shash tfm 并调用 shash_ahash_finup 完成计算。
// 名称：shash_async_finup
// 地址：0xc0509454
// 组件：Linux
// 反编译器：Ghidra 12.2

void shash_async_finup(int param_1)

{
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x40);
  *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_1 + 0x14);
  shash_ahash_finup(param_1,param_1 + 0x40);
  return;
}
