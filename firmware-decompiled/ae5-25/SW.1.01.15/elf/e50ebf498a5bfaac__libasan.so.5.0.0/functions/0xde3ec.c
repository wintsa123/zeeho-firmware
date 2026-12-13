// 功能：功能未能确认；可见对 DataMemoryBarrier、ExclusiveAccess 的调用。
// 名称：FUN_000de3ec
// 地址：0xde3ec
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000de3ec(int param_1)

{
  bool bVar1;

  if (DAT_00189a04 == 0) {
    return;
  }
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x187944);
    bVar1 = (bool)hasExclusiveAccess(0x187944);
  } while (!bVar1);
  DAT_00187944 = DAT_00187944 - param_1;
  DataMemoryBarrier(0x1b);
  return;
}
