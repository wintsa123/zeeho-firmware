// 功能：功能未能确认；可见对 DataMemoryBarrier、ExclusiveAccess 的调用。
// 名称：FUN_0008c73c
// 地址：0x8c73c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0008c73c(void)

{
  bool bVar1;

  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0xda4c8);
    bVar1 = (bool)hasExclusiveAccess(0xda4c8);
  } while (!bVar1);
  DAT_000da4c8 = DAT_000da4c8 + 1;
  DataMemoryBarrier(0x1b);
  return;
}
