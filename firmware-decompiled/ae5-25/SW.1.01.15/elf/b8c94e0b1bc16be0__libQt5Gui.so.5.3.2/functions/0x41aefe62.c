// 功能：功能未能确认；可见对 QString::append 的调用。
// 名称：FUN_41aefe62
// 地址：0x41aefe62
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_41aefe62(QString *param_1,undefined4 *param_2)

{
  *(undefined4 *)param_1 = *(undefined4 *)*param_2;
  FUN_41ad6a76();
  QString::append(param_1);
  return param_1;
}
