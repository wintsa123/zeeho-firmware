// 功能：实现 hfp_register_report_single_signal_battery_roam_value：初始化、分配或创建对象并建立所需关联；调用 block。
// 名称：hfp_register_report_single_signal_battery_roam_value
// 地址：0x124b34
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00124b56) */

void hfp_register_report_single_signal_battery_roam_value(undefined4 param_1)

{
  ap_send_single_signal_battery_roam_value = param_1;
  return;
}
