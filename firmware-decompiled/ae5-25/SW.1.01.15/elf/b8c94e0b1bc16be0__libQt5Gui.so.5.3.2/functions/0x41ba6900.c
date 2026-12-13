// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 0xc) + 0x1c) 的值。
// 名称：boundingRect
// 地址：0x41ba6900
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPaintBuffer::boundingRect() const */

undefined4 __thiscall QPaintBuffer::boundingRect(QPaintBuffer *this)

{
  return *(undefined4 *)(*(int *)(this + 0xc) + 0x1c);
}
