// 功能：功能未能确认；可见对 desktop、QFontMetrics::QFontMetrics 的调用。
// 名称：fontMetrics
// 地址：0x4186f120
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QApplication::fontMetrics() */

QApplication * __thiscall QApplication::fontMetrics(QApplication *this)

{
  int iVar1;

  iVar1 = desktop();
  QFontMetrics::QFontMetrics((QFontMetrics *)this,(QFont *)(*(int *)(iVar1 + 0x14) + 0x28));
  return this;
}
