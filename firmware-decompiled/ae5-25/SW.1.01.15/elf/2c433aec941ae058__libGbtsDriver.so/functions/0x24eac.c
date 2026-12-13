// 功能：将 param_1 写入 DAT_00131314。
// 名称：driver_set_log_level
// 地址：0x24eac
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void driver_set_log_level(undefined4 param_1)

{
  DAT_00131314 = param_1;
  return;
}
