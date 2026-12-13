// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x58) 的值。
// 名称：layoutData
// 地址：0x41b261ea
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextFrame::layoutData() const */

undefined4 __thiscall QTextFrame::layoutData(QTextFrame *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x58);
}
