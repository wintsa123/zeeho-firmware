// 功能：读取并返回 this 偏移 0xc 处的字段。
// 名称：currentFrame
// 地址：0x41b26250
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextFrame::iterator::currentFrame() const */

undefined4 __thiscall QTextFrame::iterator::currentFrame(iterator *this)

{
  return *(undefined4 *)(this + 0xc);
}
