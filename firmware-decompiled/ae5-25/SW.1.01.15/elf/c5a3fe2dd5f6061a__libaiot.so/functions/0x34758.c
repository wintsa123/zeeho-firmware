// 功能：功能未能确认；可见调用方 core_mqtt_setopt。
// 名称：FUN_00034758
// 地址：0x34758
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void FUN_00034758(int *param_1)

{
  int *piVar1;
  int iVar2;

  iVar2 = *param_1;
  piVar1 = (int *)param_1[1];
  *piVar1 = iVar2;
  *(int **)(iVar2 + 4) = piVar1;
  *param_1 = (int)param_1;
  param_1[1] = (int)param_1;
  return;
}
