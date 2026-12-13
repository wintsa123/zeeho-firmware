// 功能：功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。
// 名称：GOMP_atomic_start
// 地址：0x19dfc
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void GOMP_atomic_start(void)

{
  bool bVar1;

  do {
    ExclusiveAccess(0x423b4);
    bVar1 = DAT_000423b4 == 0;
    if (!bVar1) goto LAB_00019e16;
    bVar1 = (bool)hasExclusiveAccess(0x423b4);
  } while (!bVar1);
  DAT_000423b4 = 1;
  DataMemoryBarrier(0x1b);
  bVar1 = true;
LAB_00019e16:
  if (bVar1) {
    return;
  }
  FUN_000258e4();
  return;
}
