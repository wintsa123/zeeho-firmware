// 功能：功能未能确认；可见对 QGuiApplication::font、QFont::QFont 的调用。
// 名称：font
// 地址：0x41b7a114
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextItem::font() const */

void QTextItem::font(void)

{
  QFont *in_r0;
  int in_r1;

  if (*(QFont **)(in_r1 + 0x2c) == (QFont *)0x0) {
    QGuiApplication::font();
  }
  else {
    QFont::QFont(in_r0,*(QFont **)(in_r1 + 0x2c));
  }
  return;
}
