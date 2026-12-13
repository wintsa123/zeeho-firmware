// 功能：QWindowSystemInterface：处理 FileOpenEvent。
// 名称：handleFileOpenEvent
// 地址：0x41ad844c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindowSystemInterface::handleFileOpenEvent(QString const&) */

void QWindowSystemInterface::handleFileOpenEvent(QString *param_1)

{
  uint in_r2;
  undefined **local_18;
  undefined4 local_14;
  uint local_10;
  QString aQStack_c [4];

  local_14 = 0x113;
  local_10 = in_r2 & 0xffffff00;
  local_18 = &PTR_FUN_41ad9c04_1_41bf0c2c;
  QUrl::fromLocalFile(aQStack_c);
  QGuiApplicationPrivate::processWindowSystemEvent((WindowSystemEvent *)&local_18);
  FUN_41ad9c04((WindowSystemEvent *)&local_18);
  return;
}
