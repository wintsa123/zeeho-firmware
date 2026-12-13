// 功能：将 param_1 写入 DAT_00131234。
// 名称：driver_set_has_mmc
// 地址：0x18ad0
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void driver_set_has_mmc(undefined1 param_1)

{
  DAT_00131234 = param_1;
  return;
}
