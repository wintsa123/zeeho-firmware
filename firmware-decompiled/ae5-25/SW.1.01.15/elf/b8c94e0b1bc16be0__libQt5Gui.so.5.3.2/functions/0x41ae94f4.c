// 功能：读取并返回 this 偏移 0x14 处的字段。
// 名称：overshootDistance
// 地址：0x41ae94f4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScrollEvent::overshootDistance() const */

undefined8 __thiscall QScrollEvent::overshootDistance(QScrollEvent *this)

{
  return *(undefined8 *)(this + 0x14);
}
