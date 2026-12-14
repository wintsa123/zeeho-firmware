// 功能：composite 时钟的 set_parent 回调：组装 mux hw 后调用 mux_ops->set_parent 转发父时钟切换
// 名称：clk_composite_set_parent
// 地址：0xc05503c8
// 组件：Linux
// 反编译器：Ghidra 12.2

void clk_composite_set_parent(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;

  puVar1 = (undefined4 *)param_1[0x17];
  iVar2 = param_1[0x1a];
  puVar1[1] = param_1[1];
  *puVar1 = *param_1;
                    /* WARNING: Could not recover jumptable at 0xc05503dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar2 + 0x2c))();
  return;
}
