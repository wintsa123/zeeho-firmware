// 功能：重置散列会话到初始状态：检查算法能力标志后调用摘要初始化回调，失败时记录错误并返回底层错误码（不支持时返回 -ENOTSUPP）。
// 名称：cryptodev_hash_reset
// 地址：0xc0514d14
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int cryptodev_hash_reset(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 auStack_18 [3];

  piVar3 = *(int **)(*(int *)(param_1 + 0x20) + 0x10);
  if (*piVar3 << 0x1f < 0) {
    iVar1 = -0x7e;
  }
  else {
    iVar1 = (*(code *)piVar3[-0x10])();
    if (iVar1 == 0) {
      return 0;
    }
  }
  if (-1 < _DAT_c0847ac0) {
    iVar2 = *(int *)(((uint)auStack_18 & 0xffffe000) + 0xc);
    auStack_18[0] = 0x19f;
    printk(&DAT_c075f738,iVar2 + 0x30c,*(undefined4 *)(iVar2 + 0x1e8),"cryptodev_hash_reset");
  }
  return iVar1;
}
