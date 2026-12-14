// 功能：实现 windowIcon：处理相关业务逻辑；调用 QGuiApplication::windowIcon、QIcon::QIcon，根据条件分支处理，返回处理结果。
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
