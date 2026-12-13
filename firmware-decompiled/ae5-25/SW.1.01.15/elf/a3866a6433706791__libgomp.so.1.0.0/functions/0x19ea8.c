// 功能：功能未能确认；可见对 DataMemoryBarrier、ExclusiveAccess 的调用。
// 名称：GOMP_critical_end
// 地址：0x19ea8
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void GOMP_critical_end(void)

{
  bool bVar1;
  int iVar2;

  iVar2 = DAT_000423b8;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x423b8);
    bVar1 = (bool)hasExclusiveAccess(0x423b8);
  } while (!bVar1);
  DAT_000423b8 = 0;
  if (iVar2 < 0) {
    FUN_00025a80();
    return;
  }
  return;
}
