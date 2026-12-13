// 功能：功能未能确认；可见对 hash_walk_new_entry 的调用。
// 名称：crypto_ahash_walk_first
// 地址：0xc0508e14
// 组件：Linux
// 反编译器：Ghidra 12.2

void crypto_ahash_walk_first(int param_1,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x18);
  *(int *)(param_2 + 0x14) = iVar1;
  if (iVar1 == 0) {
    *(undefined4 *)(param_2 + 0x10) = 0;
    return;
  }
  *(undefined4 *)(param_2 + 8) = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x10) + 0x20) + 0x1c);
  *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(param_1 + 0x1c);
  *(uint *)(param_2 + 0x1c) = *(uint *)(param_1 + 0x14) & 0xfff00 | 0x80;
  hash_walk_new_entry(param_2);
  return;
}
