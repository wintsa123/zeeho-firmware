// 功能：功能未能确认；平台设备的归还路径（platform_device_put），调用 put_device。
// 名称：platform_device_put
// 地址：0xc0586578
// 组件：Linux
// 反编译器：Ghidra 12.2

void platform_device_put(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  put_device(param_1 + 0x10);
  return;
}
