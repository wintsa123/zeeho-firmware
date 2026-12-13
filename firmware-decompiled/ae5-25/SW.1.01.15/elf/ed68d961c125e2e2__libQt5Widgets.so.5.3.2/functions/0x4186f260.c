// 功能：功能未能确认；可见对 activeWindow、QMessageBox::aboutQt 的调用。
// 名称：aboutQt
// 地址：0x4186f260
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QApplication::aboutQt() */

void QApplication::aboutQt(void)

{
  QWidget *pQVar1;
  undefined4 *local_c;

  pQVar1 = (QWidget *)activeWindow();
  local_c = &QArrayData::shared_null;
  QMessageBox::aboutQt(pQVar1,(QString *)&local_c);
  FUN_4186e0ca((QString *)&local_c);
  return;
}
