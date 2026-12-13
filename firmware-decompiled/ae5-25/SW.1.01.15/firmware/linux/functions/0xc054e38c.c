// 功能：功能未能确认；时钟框架的设置路径（__clk_set_parent_before），调用 clk_core_prepare_enable、clk_core_enable_lock、clk_enable_lock。
// 名称：__clk_set_parent_before
// 地址：0xc054e38c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __clk_set_parent_before(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;

  uVar3 = *(undefined4 *)(param_1 + 0x10);
  if (*(int *)(param_1 + 0x34) << 0x13 < 0) {
    clk_core_prepare_enable(uVar3);
    clk_core_prepare_enable(param_2);
    iVar2 = *(int *)(param_1 + 0x40);
  }
  else {
    iVar2 = *(int *)(param_1 + 0x40);
  }
  if (iVar2 != 0) {
    clk_core_prepare_enable(param_2);
    clk_core_enable_lock(param_1);
  }
  uVar1 = clk_enable_lock();
  clk_reparent(param_1,param_2);
  clk_enable_unlock(uVar1);
  return uVar3;
}
