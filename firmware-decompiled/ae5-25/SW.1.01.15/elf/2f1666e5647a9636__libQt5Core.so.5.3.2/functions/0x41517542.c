// 功能：功能未能确认；可见调用方 QTimeZonePrivate::dataForLocalTime。
// 名称：FUN_41517542
// 地址：0x41517542
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41517542(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar1 = *param_1;
  *param_1 = *param_2;
  *param_2 = uVar1;
  uVar2 = param_2[2];
  uVar3 = param_2[3];
  param_1[4] = param_2[4];
  uVar1 = param_2[5];
  param_1[2] = uVar2;
  param_1[3] = uVar3;
  param_1[5] = uVar1;
  param_1[6] = param_2[6];
  return;
}
