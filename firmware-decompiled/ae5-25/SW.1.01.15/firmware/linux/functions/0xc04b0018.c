// 功能：功能未能确认；可见对 __brelse 的调用。
// 名称：invalidate_bh_lru
// 地址：0xc04b0018
// 组件：Linux
// 反编译器：Ghidra 12.2

void invalidate_bh_lru(void)

{
  int *piVar1;

  piVar1 = (int *)&DAT_c0819a8c;
  do {
    piVar1 = piVar1 + 1;
    if (*piVar1 != 0) {
      __brelse();
    }
    *piVar1 = 0;
  } while (piVar1 != &DAT_c0819acc);
  return;
}
