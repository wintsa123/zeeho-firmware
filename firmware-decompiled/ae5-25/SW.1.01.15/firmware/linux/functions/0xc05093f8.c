// 功能：shash 实现 ahash 的 finup：用 hash walk 分段 update，完成后调用 crypto_shash_finup 或 final 输出摘要。
// 名称：shash_ahash_finup
// 地址：0xc05093f8
// 组件：Linux
// 反编译器：Ghidra 12.2

int shash_ahash_finup(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 auStack_30 [4];
  int iStack_20;
  int iStack_1c;

  iVar1 = crypto_hash_walk_first(param_1,auStack_30);
  if (iVar1 == 0) {
    iVar1 = crypto_shash_final(param_2,*(undefined4 *)(param_1 + 0x20));
    return iVar1;
  }
  do {
    while (iStack_1c != 0 || iStack_20 != 0) {
      uVar2 = crypto_shash_update(param_2,auStack_30[0]);
      iVar1 = crypto_hash_walk_done(auStack_30,uVar2);
      if (iVar1 < 1) {
        return iVar1;
      }
    }
    uVar2 = crypto_shash_finup(param_2,auStack_30[0],iVar1,*(undefined4 *)(param_1 + 0x20));
    iVar1 = crypto_hash_walk_done(auStack_30,uVar2);
  } while (0 < iVar1);
  return iVar1;
}
