// 功能：判断寄存器是否易变（volatile）：查 volatile range 表、volatile_reg 回调与 cache 设置。
// 名称：regmap_volatile
// 地址：0xc058d57c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint regmap_volatile(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;

  if ((*(int *)(param_1 + 0x34) == 0) && (iVar2 = regmap_readable(), iVar2 == 0)) {
    return 0;
  }
  if (*(code **)(param_1 + 0xa8) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0xc058d594. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(param_1 + 0xa8))(*(undefined4 *)(param_1 + 0x1c),param_2);
    return uVar1;
  }
  if (*(int *)(param_1 + 0xb8) == 0) {
    return (uint)(*(int *)(param_1 + 0xe4) == 0);
  }
  uVar1 = regmap_check_range_table(param_1,param_2);
  return uVar1;
}
