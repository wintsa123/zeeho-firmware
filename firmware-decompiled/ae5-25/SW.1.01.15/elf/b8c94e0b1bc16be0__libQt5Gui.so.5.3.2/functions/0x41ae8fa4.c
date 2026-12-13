// 功能：功能未能确认；可见对 QDragManager::self、QDrag::source 的调用。
// 名称：source
// 地址：0x41ae8fa4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDropEvent::source() const */

void QDropEvent::source(void)

{
  int iVar1;

  iVar1 = QDragManager::self();
  if (iVar1 == 0) {
    return;
  }
  if (*(QDrag **)(iVar1 + 0x14) == (QDrag *)0x0) {
    return;
  }
  QDrag::source(*(QDrag **)(iVar1 + 0x14));
  return;
}
