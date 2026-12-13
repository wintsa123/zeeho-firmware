// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// 名称：FUN_000598c4
// 地址：0x598c4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000598c4(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  for (iVar2 = 0; iVar2 < param_2; iVar2 = iVar2 + 1) {
    iVar1 = FUN_000c47a8(*(undefined4 *)(param_1 + iVar2 * 4));
    if (iVar1 != 0) {
      param_2 = param_2 + -1;
      FUN_000204c8(2,"P2P: Remove 6 GHz channel %d",*(undefined4 *)(param_1 + iVar2 * 4));
      memmove((void *)(param_1 + iVar2 * 4),(void *)(iVar2 * 4 + 4 + param_1),(param_2 - iVar2) * 4)
      ;
      iVar2 = iVar2 + -1;
    }
  }
  return iVar2;
}
