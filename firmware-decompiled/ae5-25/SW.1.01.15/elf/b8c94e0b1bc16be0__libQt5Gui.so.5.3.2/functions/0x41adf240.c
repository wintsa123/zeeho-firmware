// 功能：功能未能确认；可见对 QMutex::lock、QFont::QFont 的调用。
// 名称：font
// 地址：0x41adf240
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplication::font() */

void QGuiApplication::font(void)

{
  QFont *in_r0;
  undefined *local_14 [2];

  local_14[0] = &DAT_41bfa880;
  QMutex::lock();
  local_14[0] = (undefined *)((uint)local_14[0] | 1);
  FUN_41adecfc();
  QFont::QFont(in_r0,QGuiApplicationPrivate::app_font);
  FUN_41adec94(local_14);
  return;
}
