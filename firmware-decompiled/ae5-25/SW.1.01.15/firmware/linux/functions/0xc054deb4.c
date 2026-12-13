// 功能：功能未能确认；时钟框架的禁用路径（clk_core_disable_unprepare），调用 clk_core_disable_lock、clk_prepare_lock、clk_core_unprepare。
// 名称：clk_core_disable_unprepare
// 地址：0xc054deb4
// 组件：Linux
// 反编译器：Ghidra 12.2

void clk_core_disable_unprepare(undefined4 param_1)

{
  clk_core_disable_lock();
  clk_prepare_lock();
  clk_core_unprepare(param_1);
  clk_prepare_unlock();
  return;
}
