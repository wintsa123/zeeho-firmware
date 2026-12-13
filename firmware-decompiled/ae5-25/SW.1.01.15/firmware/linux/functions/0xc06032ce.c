// 功能：调用 sp_do_hash_update 并返回其结果。
// 名称：sp_ahash_final
// 地址：0xc06032ce
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sp_ahash_final(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = sp_do_hash_update(param_1,0,1);
  return uVar1;
}
