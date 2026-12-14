// 功能：composite 时钟的 recalc_rate 回调：组装 rate hw 后调用 rate_ops->recalc_rate 重算速率
// 名称：clk_composite_recalc_rate
// 地址：0xc05503e0
// 组件：Linux
// 反编译器：Ghidra 12.2

void clk_composite_recalc_rate(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;

  puVar1 = (undefined4 *)param_1[0x18];
  iVar2 = param_1[0x1b];
  puVar1[1] = param_1[1];
  *puVar1 = *param_1;
                    /* WARNING: Could not recover jumptable at 0xc05503f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar2 + 0x20))();
  return;
}
