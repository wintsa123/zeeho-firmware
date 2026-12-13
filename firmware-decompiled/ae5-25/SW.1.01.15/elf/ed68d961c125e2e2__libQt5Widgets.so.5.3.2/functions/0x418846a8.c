// 功能：功能未能确认；可见对 naturalWidgetFont、QFont::resolve 的调用。
// 名称：resolveFont
// 地址：0x418846a8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::resolveFont() */

void QWidgetPrivate::resolveFont(void)

{
  QFont aQStack_20 [8];
  QFont aQStack_18 [8];

  naturalWidgetFont((uint)aQStack_20);
  QFont::resolve(aQStack_18);
  FUN_4188b36c();
  QFont::~QFont(aQStack_18);
  QFont::~QFont(aQStack_20);
  return;
}
