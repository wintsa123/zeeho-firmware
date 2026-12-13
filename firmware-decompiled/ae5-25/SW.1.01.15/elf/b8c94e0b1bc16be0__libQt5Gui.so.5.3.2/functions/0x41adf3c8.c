// 功能：功能未能确认；可见对 QSessionManager::sessionKey 的调用。
// 名称：sessionKey
// 地址：0x41adf3c8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplication::sessionKey() const */

QGuiApplication * __thiscall QGuiApplication::sessionKey(QGuiApplication *this)

{
  QSessionManager::sessionKey();
  return this;
}
