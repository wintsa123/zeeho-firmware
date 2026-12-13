// 功能：功能未能确认；可见对 regmap_readable、regmap_check_range_table 的调用。
// 名称：regmap_precious
// 地址：0xc058d5c0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 regmap_precious(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = regmap_readable();
  if (iVar1 != 0) {
    if (*(code **)(param_1 + 0xac) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0xc058d5da. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (**(code **)(param_1 + 0xac))(*(undefined4 *)(param_1 + 0x1c),param_2);
      return uVar2;
    }
    if (*(int *)(param_1 + 0xbc) != 0) {
      uVar2 = regmap_check_range_table(param_1,param_2);
      return uVar2;
    }
  }
  return 0;
}
