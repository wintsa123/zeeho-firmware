// 功能：对硬件时钟做频率取整：调用 clk_core_get_boundaries 取当前允许范围，构造 rate_request 并填入目标频率，再调用 clk_core_round_rate_nolock 计算；成功返回取整后的频率值，失败返回 0。
// 名称：clk_hw_round_rate
// 地址：0xc054d360
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 clk_hw_round_rate(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uStack_24;
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [16];

  clk_core_get_boundaries(*param_1,auStack_20,auStack_1c);
  uStack_24 = param_2;
  iVar1 = clk_core_round_rate_nolock(*param_1,&uStack_24);
  if (iVar1 == 0) {
    return uStack_24;
  }
  return 0;
}
