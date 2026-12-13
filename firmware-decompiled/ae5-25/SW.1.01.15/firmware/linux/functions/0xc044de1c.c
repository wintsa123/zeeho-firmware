// 功能：功能未能确认；可见对 disableIRQinterrupts、get_device 的调用。
// 名称：alarmtimer_rtc_add_device
// 地址：0xc044de1c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 alarmtimer_rtc_add_device(int *param_1)

{
  if (_DAT_c0840d18 != (int *)0x0) {
    return 0xfffffff0;
  }
  if (*(int *)(param_1[0x55] + 0x18) == 0) {
    return 0xffffffff;
  }
  if ((~*(ushort *)(*param_1 + 0x54) & 0x101) == 0) {
    disableIRQinterrupts();
    _DAT_c0840d18 = param_1;
    get_device();
    return 0;
  }
  return 0xffffffff;
}
