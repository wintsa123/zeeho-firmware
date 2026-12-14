// 功能：实现 rtw_hal_power_on：处理相关业务逻辑；调用 rtw_btcoex_PowerOnSetting，根据条件分支处理，读写参数对象字段，返回处理结果。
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
