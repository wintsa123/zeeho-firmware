// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：gic_dist_config
// 地址：0xc05456d0
// 组件：Linux
// 反编译器：Ghidra 12.2

void gic_dist_config(int param_1,uint param_2,code *UNRECOVERED_JUMPTABLE_00)

{
  uint uVar1;

  if (param_2 < 0x21) {
    if (UNRECOVERED_JUMPTABLE_00 == (code *)0x0) {
      return;
    }
                    /* WARNING: Could not recover jumptable at 0xc0545726. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE_00)();
    return;
  }
  uVar1 = 0x20;
  do {
    *(undefined4 *)(param_1 + (uVar1 >> 2) + 0xc00) = 0;
    uVar1 = uVar1 + 0x10;
  } while (uVar1 < param_2);
  uVar1 = 0x20;
  do {
    *(undefined4 *)(param_1 + 0x400 + uVar1) = 0xa0a0a0a0;
    uVar1 = uVar1 + 4;
  } while (uVar1 < param_2);
  uVar1 = 0x20;
  do {
    *(undefined4 *)((uVar1 >> 3) + 0x380 + param_1) = 0xffffffff;
    *(undefined4 *)((uVar1 >> 3) + 0x180 + param_1) = 0xffffffff;
    uVar1 = uVar1 + 0x20;
  } while (uVar1 < param_2);
  if (UNRECOVERED_JUMPTABLE_00 == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0xc054571e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE_00)();
  return;
}
