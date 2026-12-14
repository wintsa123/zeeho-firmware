// 功能：数据刷新入口：刷新对话框并执行 MCU 数据收发。
// 名称：dashclustor_data
// 地址：0x27efa
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* DashClustorModule::dashclustor_data() */

void DashClustorModule::dashclustor_data(void)

{
  dashclutorModule_dialog();
  ::DashClustorModule::dashclustor_get_dataFromMCU();
  ::DashClustorModule::dashclustor_set_dataToMCU();
  return;
}
