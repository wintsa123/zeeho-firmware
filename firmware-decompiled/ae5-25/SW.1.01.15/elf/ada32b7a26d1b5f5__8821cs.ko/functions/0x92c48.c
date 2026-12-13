// 功能：功能未能确认；可见对 rtw_btcoex_PowerOnSetting 的调用。
// 名称：rtw_hal_power_on
// 地址：0x92c48
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int rtw_hal_power_on(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x4558);
  iVar1 = (**(code **)(param_1 + 0x4570))();
  if ((iVar1 == 1) && (*(char *)(iVar2 + 0x781) == '\x01')) {
    rtw_btcoex_PowerOnSetting(param_1);
  }
  return iVar1;
}
