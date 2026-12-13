// 功能：功能未能确认；可见对 QTimeZone::QTimeZone 的调用。
// 名称：FUN_414f22d2
// 地址：0x414f22d2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 *
FUN_414f22d2(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  *(undefined8 *)(param_1 + 2) = 0;
  *param_1 = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  QTimeZone::QTimeZone((QTimeZone *)(param_1 + 6));
  param_1[7] = 0;
  FUN_414f20e4(param_1,param_4,param_5);
  FUN_414f21e2(param_1,param_2,param_3);
  return param_1;
}
