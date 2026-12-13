// 功能：功能未能确认；可见对 QGuiApplication::restoreOverrideCursor 的调用。
// 名称：restoreCursor
// 地址：0x41addfa0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBasicDrag::restoreCursor() */

void __thiscall QBasicDrag::restoreCursor(QBasicDrag *this)

{
  if (this[0x10] != (QBasicDrag)0x0) {
    QGuiApplication::restoreOverrideCursor();
    this[0x10] = (QBasicDrag)0x0;
  }
  return;
}
