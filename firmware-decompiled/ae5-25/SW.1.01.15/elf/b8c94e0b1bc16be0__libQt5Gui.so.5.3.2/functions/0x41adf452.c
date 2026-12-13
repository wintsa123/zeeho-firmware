// 功能：QGuiApplicationPrivate：保存 状态。
// 名称：saveState
// 地址：0x41adf452
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplicationPrivate::saveState() */

void __thiscall QGuiApplicationPrivate::saveState(QGuiApplicationPrivate *this)

{
  this[0x79] = (QGuiApplicationPrivate)0x1;
  QGuiApplication::saveStateRequest
            (*(QGuiApplication **)(this + 4),*(QSessionManager **)(this + 0x74));
  this[0x79] = (QGuiApplicationPrivate)0x0;
  return;
}
