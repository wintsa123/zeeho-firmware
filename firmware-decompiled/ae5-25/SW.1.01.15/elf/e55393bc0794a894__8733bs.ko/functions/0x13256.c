// 功能：将调用转交给 rtw_dfs_rd_cmd。
// 名称：rtw_dfs_rd_timer_hdl
// 地址：0x13256
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_dfs_rd_timer_hdl(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  rtw_dfs_rd_cmd(*(undefined4 *)(param_1 + -0x570),1,param_3,param_4,param_4);
  return;
}
