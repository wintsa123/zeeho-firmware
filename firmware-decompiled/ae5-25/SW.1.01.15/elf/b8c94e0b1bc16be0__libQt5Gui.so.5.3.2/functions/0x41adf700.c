// 功能：功能未能确认；可见对 QCoreApplication::applicationName 的调用。
// 名称：applicationDisplayName
// 地址：0x41adf700
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplication::applicationDisplayName() */

QGuiApplication * __thiscall QGuiApplication::applicationDisplayName(QGuiApplication *this)

{
  if (QGuiApplicationPrivate::displayName == (undefined4 *)0x0) {
    QCoreApplication::applicationName();
  }
  else {
    *(undefined4 *)this = *QGuiApplicationPrivate::displayName;
    FUN_41ad6a76();
  }
  return this;
}
