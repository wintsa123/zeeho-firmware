// 功能：调用 sp_do_hash_update 并返回其结果。
// 名称：sp_ahash_finup
// 地址：0xc06032e8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sp_ahash_finup(int param_1)

{
  undefined4 uVar1;

  uVar1 = sp_do_hash_update(param_1,*(undefined4 *)(param_1 + 0x18),1);
  return uVar1;
}
