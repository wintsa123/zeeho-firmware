// 功能：获取时钟速率：prepare 锁内对 flags 第 6 位（flags<<0x19 符号）置位的时钟调用 __clk_recalc_rates 刷新，读取 core+0x20 的 rate；仅当没有父来源（num_parents 为 0）或已解析出 parent 时返回该速率，否则返回 0，最后解锁。
// 名称：clk_core_get_rate
// 地址：0xc054dfbc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 clk_core_get_rate(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;
  int iVar1;
  undefined4 uVar2;

  clk_prepare_lock();
  if (param_1 != 0) {
    iVar1 = *(int *)(param_1 + 0x34) << 0x19;
    if (iVar1 < 0) {
      __clk_recalc_rates(param_1,0,extraout_r2,iVar1,param_4);
    }
    uVar2 = *(undefined4 *)(param_1 + 0x20);
    if ((*(char *)(param_1 + 0x1c) == '\0') || (*(int *)(param_1 + 0x10) != 0)) {
      clk_prepare_unlock();
      return uVar2;
    }
  }
  clk_prepare_unlock();
  return 0;
}
