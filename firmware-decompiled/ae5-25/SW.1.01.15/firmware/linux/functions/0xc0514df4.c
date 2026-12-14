// 功能：结束散列计算并输出摘要：把输出缓冲指针写入请求，调用 crypto_ahash_final，异步时等待完成并返回最终状态。
// 名称：cryptodev_hash_final
// 地址：0xc0514df4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int cryptodev_hash_final(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uStack_18;
  int iStack_14;

  iVar1 = *(int *)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(iVar1 + 0x1c) = 0;
  *(undefined4 *)(iVar1 + 0x20) = param_2;
  *(undefined4 *)(iVar1 + 0x18) = 0;
  iStack_14 = crypto_ahash_final(*(undefined4 *)(param_1 + 0x20));
  if ((iStack_14 == -0x10) || ((iStack_14 != 0 && (iStack_14 == -0x73)))) {
    wait_for_completion(param_1 + 0x10);
    iStack_14 = *(int *)(param_1 + 0x1c);
    if ((iStack_14 != 0) && (-1 < _DAT_c0847ac0)) {
      iVar1 = *(int *)(((uint)&uStack_18 & 0xffffe000) + 0xc);
      uStack_18 = 0x127;
      printk(&DAT_c075f660,iVar1 + 0x30c,*(undefined4 *)(iVar1 + 0x1e8),"waitfor");
      iStack_14 = *(int *)(param_1 + 0x1c);
    }
  }
  return iStack_14;
}
