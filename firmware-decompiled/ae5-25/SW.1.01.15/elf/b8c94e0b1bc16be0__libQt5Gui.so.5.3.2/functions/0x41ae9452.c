// 功能：读取并返回 this 偏移 0x30 处的字段。
// 名称：contentPos
// 地址：0x41ae9452
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScrollPrepareEvent::contentPos() const */

undefined8 __thiscall QScrollPrepareEvent::contentPos(QScrollPrepareEvent *this)

{
  return *(undefined8 *)(this + 0x30);
}
