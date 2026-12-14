// 功能：记录系统复位原因到全局变量 bt_thread_dead 并输出调试日志的 HAL 复位接口。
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
