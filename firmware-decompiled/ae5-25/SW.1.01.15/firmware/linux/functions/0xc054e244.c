// 功能：功能未能确认；时钟框架的准备路径（clk_core_prepare_enable），调用 clk_prepare_lock、clk_core_prepare、clk_prepare_unlock。
// 名称：clk_core_prepare_enable
// 地址：0xc054e244
// 组件：Linux
// 反编译器：Ghidra 12.2

int clk_core_prepare_enable(undefined4 param_1)

{
  int iVar1;
  int iVar2;

  clk_prepare_lock();
  iVar1 = clk_core_prepare(param_1);
  clk_prepare_unlock();
  if ((iVar1 == 0) && (iVar2 = clk_core_enable_lock(param_1), iVar1 = 0, iVar2 != 0)) {
    clk_prepare_lock();
    clk_core_unprepare(param_1);
    clk_prepare_unlock();
    return iVar2;
  }
  return iVar1;
}
