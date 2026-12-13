// 功能：功能未能确认；可见对 clk_prepare_lock、clk_core_get_boundaries 的调用。
// 名称：clk_round_rate
// 地址：0xc054e534
// 组件：Linux
// 反编译器：Ghidra 12.2

int clk_round_rate(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iStack_24;
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [16];

  iVar1 = 0;
  if (param_1 != (undefined4 *)0x0) {
    clk_prepare_lock();
    clk_core_get_boundaries(*param_1,auStack_20,auStack_1c);
    iStack_24 = param_2;
    iVar1 = clk_core_round_rate_nolock(*param_1,&iStack_24);
    clk_prepare_unlock();
    if (iVar1 == 0) {
      iVar1 = iStack_24;
    }
  }
  return iVar1;
}
