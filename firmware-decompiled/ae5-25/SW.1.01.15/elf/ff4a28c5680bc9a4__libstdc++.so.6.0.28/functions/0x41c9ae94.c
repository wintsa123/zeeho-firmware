// 功能：功能未能确认；可见对 DataMemoryBarrier、ExclusiveAccess 的调用。
// 名称：atomic_flag_test_and_set_explicit
// 地址：0x41c9ae94
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

undefined1 atomic_flag_test_and_set_explicit(undefined1 *param_1)

{
  undefined1 uVar1;
  bool bVar2;

  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(param_1);
    uVar1 = *param_1;
    bVar2 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar2);
  *param_1 = 1;
  DataMemoryBarrier(0x1b);
  return uVar1;
}
