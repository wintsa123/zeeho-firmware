// 功能：功能未能确认；检查条件 param_1 < 9。
// 名称：cvsd_plc_rcos
// 地址：0x91e88
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* cvsd_plc_rcos(int) */

undefined4 cvsd_plc_rcos(int param_1)

{
  if (param_1 < 9) {
    return (&DAT_000c0968)[param_1];
  }
  return 0;
}
