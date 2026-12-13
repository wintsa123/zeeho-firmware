// 功能：QApplicationPrivate：通知 ThemeChanged。
// 名称：notifyThemeChanged
// 地址：0x418736c4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QApplicationPrivate::notifyThemeChanged() */

void QApplicationPrivate::notifyThemeChanged(void)

{
  QGuiApplicationPrivate::notifyThemeChanged();
  FUN_4186eb24();
  FUN_41870668();
  return;
}
