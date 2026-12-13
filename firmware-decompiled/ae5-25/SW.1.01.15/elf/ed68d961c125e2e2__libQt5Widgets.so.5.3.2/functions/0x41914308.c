// 功能：功能未能确认；可见对 QWidgetTextControl::QWidgetTextControl、QWidgetTextControl::setAcceptRichText 的调用。
// 名称：FUN_41914308
// 地址：0x41914308
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QWidgetTextControl * FUN_41914308(QWidgetTextControl *param_1,QObject *param_2)

{
  QWidgetTextControl::QWidgetTextControl(param_1,param_2);
  *(QObject **)(param_1 + 8) = param_2;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined ***)param_1 = &PTR_LAB_41913a08_1_41a2c2a4;
  QWidgetTextControl::setAcceptRichText(param_1,false);
  return param_1;
}
