// 功能：功能未能确认；可见对 QSessionManager::sessionId 的调用。
// 名称：sessionId
// 地址：0x41adf3b8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplication::sessionId() const */

QGuiApplication * __thiscall QGuiApplication::sessionId(QGuiApplication *this)

{
  QSessionManager::sessionId();
  return this;
}
