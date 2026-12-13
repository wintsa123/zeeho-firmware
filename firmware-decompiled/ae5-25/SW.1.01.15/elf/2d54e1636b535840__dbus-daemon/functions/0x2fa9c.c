// 功能：功能未能确认；可见将 param_3 写入 param_2 偏移 4 处的操作。
// 名称：FUN_0002fa9c
// 地址：0x2fa9c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002fa9c(int *param_1,int param_2,int *param_3)

{
  if (param_2 == 0) {
    FUN_0002fa04(param_1,param_3);
    return;
  }
  if (*param_1 == 0) {
    *param_3 = (int)param_3;
    param_3[1] = (int)param_3;
    *param_1 = (int)param_3;
    return;
  }
  *param_3 = param_2;
  param_3[1] = *(int *)(param_2 + 4);
  *(int **)(param_2 + 4) = param_3;
  *(int **)param_3[1] = param_3;
  return;
}
