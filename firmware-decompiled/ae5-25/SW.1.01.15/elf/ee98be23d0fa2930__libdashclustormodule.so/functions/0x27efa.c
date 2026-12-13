// 功能：功能未能确认；可见对 dashclutorModule_dialog、DashClustorModule::dashclustor_get_dataFromMCU 的调用。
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
