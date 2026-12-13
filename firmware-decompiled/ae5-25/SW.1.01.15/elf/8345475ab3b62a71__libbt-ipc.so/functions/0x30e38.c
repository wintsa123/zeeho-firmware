// 功能：功能未能确认；可见对 bw_debug 的调用。
// 名称：HAL_System_Reset
// 地址：0x30e38
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void HAL_System_Reset(undefined4 param_1)

{
  bw_debug(0,"%s,reason:%d","HAL_System_Reset",param_1);
  bt_thread_dead = param_1;
  return;
}
