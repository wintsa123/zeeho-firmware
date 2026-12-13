// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// 名称：FUN_00017450
// 地址：0x17450
// 组件：wpa_cli
// 反编译器：Ghidra 12.2

void FUN_00017450(int param_1)

{
  int iVar1;
  int iVar2;

  if ((DAT_000322d0 != 0) && (DAT_000322cc != 0)) {
    iVar1 = 0;
    do {
      iVar2 = iVar1 * 0x10;
      if (param_1 == *(int *)(DAT_000322d0 + iVar2)) {
        if (DAT_000322cc + -1 != iVar1) {
          memmove((void *)(DAT_000322d0 + iVar2),(void *)(iVar2 + 0x10 + DAT_000322d0),
                  ((DAT_000322cc + -1) - iVar1) * 0x10);
        }
        DAT_000322c8 = DAT_000322c8 + -1;
        DAT_000322cc = DAT_000322cc + -1;
        DAT_000322d8 = 1;
        return;
      }
      iVar1 = iVar1 + 1;
    } while (DAT_000322cc != iVar1);
  }
  return;
}
