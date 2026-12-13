// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x160) 的值。
// 名称：textFormat
// 地址：0x418deaf4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLabel::textFormat() const */

undefined4 __thiscall QLabel::textFormat(QLabel *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x160);
}
