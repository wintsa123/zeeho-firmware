// 功能：功能未能确认；可见对 QWidgetPrivate::QWidgetPrivate 的调用。
// 名称：FUN_419522a8
// 地址：0x419522a8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QWidgetPrivate * FUN_419522a8(QWidgetPrivate *param_1)

{
  QWidgetPrivate::QWidgetPrivate(param_1,0x50302);
  *(undefined ***)param_1 = &PTR_FUN_41952330_1_41a2e324;
  *(undefined4 *)(param_1 + 0x100) = 0xffffffff;
  return param_1;
}
