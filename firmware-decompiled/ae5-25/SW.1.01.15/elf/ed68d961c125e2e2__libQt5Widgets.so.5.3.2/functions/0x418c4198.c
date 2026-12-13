// 功能：功能未能确认；可见对 QLocale::QLocale 的调用。
// 名称：FUN_418c4198
// 地址：0x418c4198
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_418c4198(undefined4 *param_1)

{
  *param_1 = &DAT_41a291a4;
  QLocale::QLocale((QLocale *)(param_1 + 1));
  *param_1 = &PTR_FUN_418c7fa8_1_41a27ddc;
  param_1[2] = 0;
  param_1[3] = 1;
  param_1[4] = 1;
  return param_1;
}
