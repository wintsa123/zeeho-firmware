// 功能：功能未能确认；可见对 QDrag::mimeData 的调用。
// 名称：platformDropData
// 地址：0x41adde2a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSimpleDrag::platformDropData() */

void __thiscall QSimpleDrag::platformDropData(QSimpleDrag *this)

{
  if (*(QDrag **)(this + 0x20) == (QDrag *)0x0) {
    return;
  }
  QDrag::mimeData(*(QDrag **)(this + 0x20));
  return;
}
