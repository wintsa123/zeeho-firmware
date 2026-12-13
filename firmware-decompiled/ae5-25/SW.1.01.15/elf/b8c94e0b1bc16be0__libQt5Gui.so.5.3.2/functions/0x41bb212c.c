// 功能：功能未能确认；可见对 QObjectPrivate::QObjectPrivate、QLocale::QLocale 的调用。
// 名称：FUN_41bb212c
// 地址：0x41bb212c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QObjectPrivate * FUN_41bb212c(QObjectPrivate *param_1)

{
  QObjectPrivate::QObjectPrivate(param_1,0x50302);
  *(undefined **)param_1 = &DAT_41bf0690;
  QLocale::QLocale((QLocale *)(param_1 + 0x40));
  return param_1;
}
