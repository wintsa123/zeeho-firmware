// 功能：功能未能确认；时钟框架的设置路径（__clk_set_parent_after），调用 clk_core_disable_lock、clk_core_disable_unprepare。
// 名称：__clk_set_parent_after
// 地址：0xc054decc
// 组件：Linux
// 反编译器：Ghidra 12.2

void __clk_set_parent_after(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  if (*(int *)(param_1 + 0x40) == 0) {
    iVar1 = *(int *)(param_1 + 0x34);
  }
  else {
    clk_core_disable_lock();
    clk_core_disable_unprepare(param_3);
    iVar1 = *(int *)(param_1 + 0x34);
  }
  if (iVar1 << 0x13 < 0) {
    clk_core_disable_unprepare(param_2);
    clk_core_disable_unprepare(param_3);
    return;
  }
  return;
}
