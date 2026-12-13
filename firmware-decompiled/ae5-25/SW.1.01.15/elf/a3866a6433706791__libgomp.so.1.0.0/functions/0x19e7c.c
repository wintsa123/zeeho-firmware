// 功能：功能未能确认；可见对 DataMemoryBarrier、ExclusiveAccess 的调用。
// 名称：GOMP_critical_start
// 地址：0x19e7c
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void GOMP_critical_start(void)

{
  bool bVar1;

  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x423b8);
    bVar1 = DAT_000423b8 == 0;
    if (!bVar1) goto LAB_00019e9a;
    bVar1 = (bool)hasExclusiveAccess(0x423b8);
  } while (!bVar1);
  DAT_000423b8 = 1;
  DataMemoryBarrier(0x1b);
  bVar1 = true;
LAB_00019e9a:
  if (bVar1) {
    return;
  }
  FUN_000258e4();
  return;
}
