// 功能：在已持 prepare 锁前提下设置时钟速率：取当前速率（无有效父来源按 0），目标与当前不同时若 CLK_SET_RATE_GATE（flags 位 0）置位且 prepare_count 非 0 则返回 -EBUSY(-16)；调用 clk_calc_new_rates 计算新速率和父链路（返回 0 视为不合法并返回 -EINVAL）；通过 clk_propagate_rate_change 发送 PRE_RATE_CHANGE(1) 预通知，全部接受后调用 clk_change_rate 提交并把目标存入 core+0x24 返回 0；未获接受时发送 ABORT(4) 并返回 -EBUSY。
// 名称：clk_core_set_rate_nolock
// 地址：0xc054e580
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 clk_core_set_rate_nolock(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  if (param_1 != 0) {
    iVar2 = *(int *)(param_1 + 0x20);
    iVar1 = 0;
    if ((*(char *)(param_1 + 0x1c) != '\0') && (iVar1 = *(int *)(param_1 + 0x10), iVar1 == 0)) {
      iVar2 = 0;
    }
    if (param_2 != iVar2) {
      iVar2 = *(int *)(param_1 + 0x34) << 0x1f;
      if ((iVar2 < 0) && (iVar2 = 0, *(int *)(param_1 + 0x40) != 0)) {
        return 0xfffffff0;
      }
      iVar1 = clk_calc_new_rates(param_1,param_2,iVar1,iVar2,param_4);
      if (iVar1 == 0) {
        return 0xffffffea;
      }
      iVar2 = clk_propagate_rate_change(iVar1,1);
      if (iVar2 == 0) {
        clk_change_rate();
        *(int *)(param_1 + 0x24) = param_2;
        return 0;
      }
      clk_propagate_rate_change(iVar1,4);
      return 0xfffffff0;
    }
  }
  return 0;
}
