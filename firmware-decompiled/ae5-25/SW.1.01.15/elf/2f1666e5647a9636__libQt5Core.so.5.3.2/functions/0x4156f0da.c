// 功能：功能未能确认；可见调用方 QSettings::endArray。
// 名称：FUN_4156f0da
// 地址：0x4156f0da
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4156f0da(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  FUN_414d5462();
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  return param_1;
}
