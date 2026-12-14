// 功能：批量注销平台驱动数组：从末尾向前逐个调用 driver_unregister 注销每个 platform_driver 的 driver 成员。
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
