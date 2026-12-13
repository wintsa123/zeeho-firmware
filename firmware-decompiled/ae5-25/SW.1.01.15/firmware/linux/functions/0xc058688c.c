// 功能：功能未能确认；平台设备的注销路径（platform_unregister_drivers），调用 driver_unregister。
// 名称：platform_unregister_drivers
// 地址：0xc058688c
// 组件：Linux
// 反编译器：Ghidra 12.2

void platform_unregister_drivers(int *param_1,int param_2)

{
  int *piVar1;

  if (param_2 == 0) {
    return;
  }
  piVar1 = param_1 + param_2;
  do {
    piVar1 = piVar1 + -1;
    driver_unregister(*piVar1 + 0x14);
  } while (param_1 != piVar1);
  return;
}
