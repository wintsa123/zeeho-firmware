// 功能：判断寄存器是否可写：先检查是否超出 max_register，若有 writeable_reg 回调则调用，否则查 writeable range 表（无表则默认可写）。
// 名称：regmap_writeable
// 地址：0xc058d3c0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 regmap_writeable(int param_1,uint param_2)

{
  undefined4 uVar1;

  if (*(uint *)(param_1 + 0x9c) != 0 && *(uint *)(param_1 + 0x9c) < param_2) {
    return 0;
  }
  if (*(code **)(param_1 + 0xa0) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0xc058d3d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(param_1 + 0xa0))(*(undefined4 *)(param_1 + 0x1c));
    return uVar1;
  }
  if (*(int *)(param_1 + 0xb0) == 0) {
    return 1;
  }
  uVar1 = regmap_check_range_table();
  return uVar1;
}
