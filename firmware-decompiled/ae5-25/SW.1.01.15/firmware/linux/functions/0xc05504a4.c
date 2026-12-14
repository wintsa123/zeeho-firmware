// 功能：composite 时钟的 is_enabled 回调：组装 gate hw 后调用 gate_ops->is_enabled
// 名称：clk_composite_is_enabled
// 地址：0xc05504a4
// 组件：Linux
// 反编译器：Ghidra 12.2

void clk_composite_is_enabled(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;

  puVar1 = (undefined4 *)param_1[0x19];
  iVar2 = param_1[0x1c];
  puVar1[1] = param_1[1];
  *puVar1 = *param_1;
                    /* WARNING: Could not recover jumptable at 0xc05504b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar2 + 0x18))();
  return;
}
