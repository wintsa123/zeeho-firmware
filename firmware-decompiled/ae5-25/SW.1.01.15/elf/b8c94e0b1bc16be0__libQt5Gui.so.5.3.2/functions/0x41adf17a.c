// 功能：功能未能确认；可见对 QPalette::QPalette 的调用。
// 名称：palette
// 地址：0x41adf17a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplication::palette() */

QGuiApplication * __thiscall QGuiApplication::palette(QGuiApplication *this)

{
  FUN_41adeca8();
  QPalette::QPalette((QPalette *)this,QGuiApplicationPrivate::app_pal);
  return this;
}
