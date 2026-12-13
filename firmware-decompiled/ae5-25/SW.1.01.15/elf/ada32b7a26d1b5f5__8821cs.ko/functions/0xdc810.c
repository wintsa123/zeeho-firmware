// 功能：功能未能确认；可见对 odm_inband_noise_monitor_ac 的调用。
// 名称：odm_inband_noise_monitor
// 地址：0xdc810
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void odm_inband_noise_monitor(int param_1,undefined4 param_2)

{
  if ((*(uint *)(param_1 + 0x50) & 0x820e6) != 0) {
    odm_inband_noise_monitor_ac(param_1,param_2,0x32);
  }
  return;
}
