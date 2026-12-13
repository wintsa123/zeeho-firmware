// 功能：功能未能确认；可见对 QString::append 的调用。
// 名称：FUN_418c37f6
// 地址：0x418c37f6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_418c37f6(QString *param_1,undefined4 *param_2)

{
  *(undefined4 *)param_1 = *(undefined4 *)*param_2;
  FUN_4186dff2();
  QString::append(param_1);
  return param_1;
}
