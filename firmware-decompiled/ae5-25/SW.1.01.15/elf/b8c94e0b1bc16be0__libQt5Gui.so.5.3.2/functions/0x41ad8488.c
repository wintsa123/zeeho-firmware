// 功能：QWindowSystemInterface：处理 FileOpenEvent。
// 名称：handleFileOpenEvent
// 地址：0x41ad8488
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindowSystemInterface::handleFileOpenEvent(QUrl const&) */

void QWindowSystemInterface::handleFileOpenEvent(QUrl *param_1)

{
  uint in_r2;
  undefined **local_18;
  undefined4 local_14;
  uint local_10;
  QUrl aQStack_c [4];

  local_14 = 0x113;
  local_10 = in_r2 & 0xffffff00;
  local_18 = &PTR_FUN_41ad9c04_1_41bf0c2c;
  QUrl::QUrl(aQStack_c,param_1);
  QGuiApplicationPrivate::processWindowSystemEvent((WindowSystemEvent *)&local_18);
  FUN_41ad9c04((WindowSystemEvent *)&local_18);
  return;
}
