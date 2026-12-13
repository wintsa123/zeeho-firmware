// 功能：功能未能确认；可见使用内存屏障的操作。
// 名称：FUN_000303f8
// 地址：0x303f8
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000303f8(void)

{
  int iVar1;
  bool bVar2;

  DataMemoryBarrier(0x1b);
  DAT_001540e0 = 0;
  iVar1 = 0x35;
  do {
    DataMemoryBarrier(0x1b);
    (&DAT_00132240)[(iVar1 + 0x40) * 0x40] = 0;
    bVar2 = iVar1 != 0;
    iVar1 = iVar1 + -1;
  } while (bVar2);
  return;
}
