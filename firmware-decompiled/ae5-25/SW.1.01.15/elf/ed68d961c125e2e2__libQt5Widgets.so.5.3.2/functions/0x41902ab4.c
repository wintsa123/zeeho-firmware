// 功能：功能未能确认；可见对 QMessageLogger::warning、QString::fromUtf8_helper 的调用。
// 名称：FUN_41902ab4
// 地址：0x41902ab4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41902ab4(void)

{
  QTextStream *this;
  QTextStream *local_2c;
  QString aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0xa4;
  local_1c =
  "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/widgets/qtoolbarlayout.cpp";
  local_18 = "virtual void QToolBarLayout::addItem(QLayoutItem*)";
  local_14 = "default";
  QMessageLogger::warning();
  this = local_2c;
  QString::fromUtf8_helper((char *)aQStack_28,0x419abdd9);
  QTextStream::operator<<(this,aQStack_28);
  FUN_4186e0ca(aQStack_28);
  if (local_2c[0x14] != (QTextStream)0x0) {
    QTextStream::operator<<(local_2c,' ');
  }
  FUN_418749ba(&local_2c);
  return;
}
