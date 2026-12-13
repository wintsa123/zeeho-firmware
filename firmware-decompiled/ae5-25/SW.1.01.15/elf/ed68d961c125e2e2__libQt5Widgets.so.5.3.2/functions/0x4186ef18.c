// 功能：QApplication：设置 AutoSipEnabled。
// 名称：setAutoSipEnabled
// 地址：0x4186ef18
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QApplication::setAutoSipEnabled(bool) */

QApplication * __thiscall QApplication::setAutoSipEnabled(QApplication *this,bool param_1)

{
  QApplicationPrivate::autoSipEnabled = param_1;
  return this;
}
