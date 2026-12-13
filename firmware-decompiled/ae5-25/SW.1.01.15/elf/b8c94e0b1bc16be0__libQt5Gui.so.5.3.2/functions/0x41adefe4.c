// 功能：QGuiApplication：设置 ApplicationDisplayName。
// 名称：setApplicationDisplayName
// 地址：0x41adefe4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplication::setApplicationDisplayName(QString const&) */

void QGuiApplication::setApplicationDisplayName(QString *param_1)

{
  if (QGuiApplicationPrivate::displayName == (QString *)0x0) {
    QGuiApplicationPrivate::displayName = operator_new(4);
    *(undefined4 **)QGuiApplicationPrivate::displayName = &QArrayData::shared_null;
  }
  QString::operator=(QGuiApplicationPrivate::displayName,param_1);
  return;
}
