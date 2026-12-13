// 功能：调用 sp_register_ahash_algs 并返回其结果。
// 名称：sp_hash_init
// 地址：0xc0603a28
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sp_hash_init(void)

{
  undefined4 uVar1;

  uVar1 = sp_register_ahash_algs(&DAT_c082cdd8);
  return uVar1;
}
