// 功能：功能未能确认。
// 名称：driver_register_addr_update_callback
// 地址：0x22da4
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void driver_register_addr_update_callback(undefined4 param_1)

{
  addrUpdateCallback = param_1;
  return;
}
