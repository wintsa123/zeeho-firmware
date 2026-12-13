// 功能：功能未能确认；可见对 naturalWidgetPalette、QPalette::resolve 的调用。
// 名称：resolvePalette
// 地址：0x4188429e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::resolvePalette() */

void QWidgetPrivate::resolvePalette(void)

{
  QWidgetPrivate *in_r0;
  QPalette aQStack_20 [8];
  QPalette aQStack_18 [8];

  naturalWidgetPalette((uint)aQStack_20);
  QPalette::resolve(aQStack_18);
  setPalette_helper(in_r0,aQStack_18);
  QPalette::~QPalette(aQStack_18);
  QPalette::~QPalette(aQStack_20);
  return;
}
