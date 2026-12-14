// 功能：composite 时钟的 enable 回调：组装 gate hw 后调用 gate_ops->enable
// 名称：clk_composite_enable
// 地址：0xc05504b8
// 组件：Linux
// 反编译器：Ghidra 12.2

void clk_composite_enable(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;

  puVar1 = (undefined4 *)param_1[0x19];
  iVar2 = param_1[0x1c];
  puVar1[1] = param_1[1];
  *puVar1 = *param_1;
                    /* WARNING: Could not recover jumptable at 0xc05504c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar2 + 0x10))();
  return;
}
