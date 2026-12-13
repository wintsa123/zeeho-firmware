// 功能：功能未能确认；可见对 regmap_check_range_table 的调用。
// 名称：regmap_readable
// 地址：0xc058d430
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 regmap_readable(int param_1,uint param_2)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0xc0) == 0) {
    return 0;
  }
  if (*(uint *)(param_1 + 0x9c) != 0 && *(uint *)(param_1 + 0x9c) < param_2) {
    return 0;
  }
  uVar1 = 0;
  if (*(int *)(param_1 + 0x34) == 0) {
    if (*(code **)(param_1 + 0xa4) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0xc058d45e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (**(code **)(param_1 + 0xa4))(*(undefined4 *)(param_1 + 0x1c));
      return uVar1;
    }
    if (*(int *)(param_1 + 0xb4) != 0) {
      uVar1 = regmap_check_range_table();
      return uVar1;
    }
    uVar1 = 1;
  }
  return uVar1;
}
