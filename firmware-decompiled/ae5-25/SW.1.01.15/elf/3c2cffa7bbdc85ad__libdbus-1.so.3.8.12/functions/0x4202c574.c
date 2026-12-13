// 功能：功能未能确认；可见调用方 dbus_connection_dispatch。
// 名称：FUN_4202c574
// 地址：0x4202c574
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4202c574(int *param_1,int *param_2)

{
  int *piVar1;

  piVar1 = (int *)*param_1;
  if (piVar1 == (int *)0x0) {
    *param_2 = (int)param_2;
    param_2[1] = (int)param_2;
    *param_1 = (int)param_2;
    return;
  }
  param_2[1] = (int)piVar1;
  *param_2 = *piVar1;
  *piVar1 = (int)param_2;
  *(int **)(*param_2 + 4) = param_2;
  if (piVar1 == (int *)*param_1) {
    *param_1 = (int)param_2;
  }
  return;
}
