// 功能：功能未能确认；可见对 gmtime_r 的调用。
// 名称：FUN_00086d6c
// 地址：0x86d6c
// 组件：adbd
// 反编译器：Ghidra 12.2

tm * FUN_00086d6c(time_t *param_1,tm *param_2)

{
  gmtime_r(param_1,param_2);
  return param_2;
}
