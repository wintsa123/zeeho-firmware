// 功能：功能未能确认；可见对 DataMemoryBarrier、ExclusiveAccess 的调用。
// 名称：GOMP_atomic_end
// 地址：0x19e24
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void GOMP_atomic_end(void)

{
  bool bVar1;
  int iVar2;

  iVar2 = DAT_000423b4;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x423b4);
    bVar1 = (bool)hasExclusiveAccess(0x423b4);
  } while (!bVar1);
  DAT_000423b4 = 0;
  if (iVar2 < 0) {
    FUN_00025a80();
    return;
  }
  return;
}
