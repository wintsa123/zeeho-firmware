// 功能：实现 resolvePalette：解析输入并执行相应处理流程；调用 QWidgetPrivate::resolvePalette、naturalWidgetPalette、QPalette::resolve、setPalette_helper、QPalette::~QPalette，返回处理结果。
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
