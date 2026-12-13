// 功能：读取并返回 this 偏移 0xc 处的字段。
// 名称：contentPos
// 地址：0x41ae94dc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScrollEvent::contentPos() const */

undefined8 __thiscall QScrollEvent::contentPos(QScrollEvent *this)

{
  return *(undefined8 *)(this + 0xc);
}
