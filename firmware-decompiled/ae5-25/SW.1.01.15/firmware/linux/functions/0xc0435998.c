// 功能：进入 idle 时折叠负载：计算 rq 时钟与上次采样点的差值，并累加到 per-CPU 的负载折叠数组（用独占原子读改写保护）。
// 名称：calc_load_enter_idle
// 地址：0xc0435998
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void calc_load_enter_idle(void)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;

  if (DAT_c0809868 == DAT_c0809cf0) {
    return;
  }
  iVar2 = DAT_c0809868 - DAT_c0809cf0;
  DAT_c0809cf0 = DAT_c0809868;
  uVar3 = _DAT_c08396f4;
  if (-1 < -30000 - _DAT_c08396f8) {
    uVar3 = _DAT_c08396f4 + 1;
  }
  piVar4 = (int *)((uVar3 & 1) * 4 + -0x3f7c6904);
  HintPreloadData(piVar4);
  do {
    ExclusiveAccess(piVar4);
    bVar1 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar1);
  *piVar4 = *piVar4 + iVar2;
  return;
}
