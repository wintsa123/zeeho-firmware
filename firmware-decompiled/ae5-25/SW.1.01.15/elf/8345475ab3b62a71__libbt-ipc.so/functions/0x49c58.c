// 功能：查询 HFP 是否正在连接（状态==2）。
// 名称：hfp_sink_get_connecting_device
// 地址：0x49c58
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 hfp_sink_get_connecting_device(undefined4 *param_1)

{
  int iVar1;

  iVar1 = hfp_sink_get_state();
  if (iVar1 == 2) {
    *param_1 = DAT_00126e70;
    *(undefined2 *)(param_1 + 1) = DAT_00126e74;
    return 1;
  }
  return 0;
}
