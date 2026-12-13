// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// 名称：FUN_00013ef4
// 地址：0x13ef4
// 组件：hostapd_cli
// 反编译器：Ghidra 12.2

void FUN_00013ef4(int param_1)

{
  int iVar1;
  int iVar2;

  if ((DAT_0002a1c8 != 0) && (DAT_0002a1c4 != 0)) {
    iVar1 = 0;
    do {
      iVar2 = iVar1 * 0x10;
      if (param_1 == *(int *)(DAT_0002a1c8 + iVar2)) {
        if (DAT_0002a1c4 + -1 != iVar1) {
          memmove((void *)(DAT_0002a1c8 + iVar2),(void *)(iVar2 + 0x10 + DAT_0002a1c8),
                  ((DAT_0002a1c4 + -1) - iVar1) * 0x10);
        }
        DAT_0002a1c0 = DAT_0002a1c0 + -1;
        DAT_0002a1c4 = DAT_0002a1c4 + -1;
        DAT_0002a1d0 = 1;
        return;
      }
      iVar1 = iVar1 + 1;
    } while (DAT_0002a1c4 != iVar1);
  }
  return;
}
