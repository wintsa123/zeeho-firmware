// 功能：功能未能确认；可见对 QDrag::source 的调用。
// 名称：source
// 地址：0x41ae786c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDragManager::source() const */

void __thiscall QDragManager::source(QDragManager *this)

{
  if (*(QDrag **)(this + 0x14) == (QDrag *)0x0) {
    return;
  }
  QDrag::source(*(QDrag **)(this + 0x14));
  return;
}
