// 功能：时钟切换父节点后的收尾：若该时钟 prepare_count 非 0，则释放切换前临时增加的 enable 计数并调用 clk_core_disable_unprepare 关闭旧父时钟 param_3；若标志位 12（CLK_OPS_PARENT_ENABLE）置位，再分别对其新父 param_2 与旧父 param_3 调用 clk_core_disable_unprepare 撤销临时准备/使能。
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
