// 功能：功能未能确认；可见对 QStyleOption::QStyleOption、QWidget::QWidget 的调用。
// 名称：FUN_41980c6e
// 地址：0x41980c6e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41980c6e(undefined4 *param_1,undefined4 param_2)

{
  QWidget *pQVar1;

  param_1[2] = param_2;
  *(byte *)(param_1 + 1) = *(byte *)(param_1 + 1) & 0xf8 | 2;
  param_1[3] = 0;
  *param_1 = &PTR_FUN_41980c34_1_41a28158;
  QStyleOption::QStyleOption((QStyleOption *)(param_1 + 4),1,0);
  pQVar1 = operator_new(0x18);
  QWidget::QWidget(pQVar1,0,0);
  param_1[0x10] = pQVar1;
  QStyleOption::init((QStyleOption *)(param_1 + 4),pQVar1);
  *(byte *)(param_1 + 1) = *(byte *)(param_1 + 1) & 0xfe;
  return param_1;
}
