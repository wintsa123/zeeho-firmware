// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：cpu_set_state_online
// 地址：0xc0431fe4
// 组件：Linux
// 反编译器：Ghidra 12.2

void cpu_set_state_online(void)

{
  bool bVar1;

  HintPreloadData(0xc0809298);
  do {
    ExclusiveAccess(0xc0809298);
    bVar1 = (bool)hasExclusiveAccess(0xc0809298);
  } while (!bVar1);
  DAT_c0809298 = 2;
  return;
}
