// 功能：设置 csa_hdl。
// 名称：set_csa_hdl
// 地址：0x3ba48
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 set_csa_hdl(int param_1)

{
  if (*(char *)(*(int *)(param_1 + 0x14) + 0xac8) != '\0') {
    rtw_dfs_ch_switch_hdl();
  }
  return 0;
}
