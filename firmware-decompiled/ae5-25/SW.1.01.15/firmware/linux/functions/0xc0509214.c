// 功能：把 ahash 散列表数据通过 hash walk 分段交给 crypto_shash_update 处理，并推进 walk 游标。
// 名称：shash_ahash_update
// 地址：0xc0509214
// 组件：Linux
// 反编译器：Ghidra 12.2

int shash_ahash_update(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 auStack_28 [8];

  iVar1 = crypto_hash_walk_first(param_1,auStack_28);
  while (0 < iVar1) {
    uVar2 = crypto_shash_update(param_2,auStack_28[0]);
    iVar1 = crypto_hash_walk_done(auStack_28,uVar2);
  }
  return iVar1;
}
