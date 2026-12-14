// 功能：调试检查 iov_iter 的内部一致性：核对当前数组索引/偏移是否与底层 pipe 或 bvec 的 head/tail 状态匹配，不一致时 printk 打印状态、warn_slowpath_null 告警并返回 0。
// 名称：sanity
// 地址：0xc0538d90
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sanity(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0xc);
  uVar1 = *(int *)(iVar3 + 0x18) + *(int *)(iVar3 + 0x14);
  if (*(int *)(param_1 + 4) == 0) {
    if ((uVar1 & *(int *)(iVar3 + 0x1c) - 1U) != *(uint *)(param_1 + 0x10)) goto LAB_c0538dd6;
  }
  else if (((*(int *)(iVar3 + 0x14) == 0) ||
           (uVar1 = uVar1 - 1 & *(int *)(iVar3 + 0x1c) - 1U, uVar1 != *(uint *)(param_1 + 0x10))) ||
          (iVar2 = uVar1 * 0x18 + *(int *)(iVar3 + 0x44),
          *(int *)(param_1 + 4) != *(int *)(iVar2 + 8) + *(int *)(iVar2 + 4))) {
LAB_c0538dd6:
    printk(&DAT_c0761d9c);
    printk(&DAT_c0761db8,*(undefined4 *)(iVar3 + 0x18),*(undefined4 *)(iVar3 + 0x14),
           *(undefined4 *)(iVar3 + 0x1c));
    for (uVar1 = 0; uVar1 < *(uint *)(iVar3 + 0x1c); uVar1 = uVar1 + 1) {
      iVar2 = *(int *)(iVar3 + 0x44) + uVar1 * 0x18;
      printk(&DAT_c0761de4,*(undefined4 *)(iVar2 + 0xc),
             *(undefined4 *)(*(int *)(iVar3 + 0x44) + uVar1 * 0x18),*(undefined4 *)(iVar2 + 4),
             *(undefined4 *)(iVar2 + 8));
    }
    warn_slowpath_null("lib/iov_iter.c",0x147);
    return 0;
  }
  return 1;
}
