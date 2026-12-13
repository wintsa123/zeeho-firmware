// 功能：功能未能确认；可见调用方 QTimeZone::availableTimeZoneIds。
// 名称：FUN_41515950
// 地址：0x41515950
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41515950(int *param_1,int *param_2)

{
  FUN_41515922(param_2);
  *param_1 = *param_2 + 0x10 + *(int *)(*param_2 + 0xc) * 4;
  return param_1;
}
