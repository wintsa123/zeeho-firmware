// 功能：读取并返回 this 偏移 0x18 处的字段。
// 名称：viewportSize
// 地址：0x41ae9418
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScrollPrepareEvent::viewportSize() const */

undefined8 __thiscall QScrollPrepareEvent::viewportSize(QScrollPrepareEvent *this)

{
  return *(undefined8 *)(this + 0x18);
}
