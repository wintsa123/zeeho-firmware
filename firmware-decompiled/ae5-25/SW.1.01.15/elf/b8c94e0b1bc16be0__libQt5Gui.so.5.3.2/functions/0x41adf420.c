// 功能：功能未能确认；可见对 QGuiApplication::commitDataRequest、QSessionManager::allowsInteraction 的调用。
// 名称：commitData
// 地址：0x41adf420
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplicationPrivate::commitData() */

void __thiscall QGuiApplicationPrivate::commitData(QGuiApplicationPrivate *this)

{
  int iVar1;

  this[0x79] = (QGuiApplicationPrivate)0x1;
  QGuiApplication::commitDataRequest
            (*(QGuiApplication **)(this + 4),*(QSessionManager **)(this + 0x74));
  iVar1 = QSessionManager::allowsInteraction(*(QSessionManager **)(this + 0x74));
  if ((iVar1 != 0) && (iVar1 = (**(code **)(*(int *)this + 0x1c))(this), iVar1 == 0)) {
    QSessionManager::cancel(*(QSessionManager **)(this + 0x74));
  }
  this[0x79] = (QGuiApplicationPrivate)0x0;
  return;
}
