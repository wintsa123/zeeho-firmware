// 功能：功能未能确认；可见对 QIcon::QIcon 的调用。
// 名称：windowIcon
// 地址：0x41adf2e8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplication::windowIcon() */

QGuiApplication * __thiscall QGuiApplication::windowIcon(QGuiApplication *this)

{
  if (QGuiApplicationPrivate::app_icon == (QIcon *)0x0) {
    QIcon::QIcon((QIcon *)this);
  }
  else {
    QIcon::QIcon((QIcon *)this,QGuiApplicationPrivate::app_icon);
  }
  return this;
}
