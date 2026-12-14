// 功能：实现 canPaste：检查条件或比较数据并返回判断结果；调用 QTextEdit::canPaste，操作全局量 LAB_41864624，返回处理结果。
// 名称：canPaste
// 地址：0x418fda28
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEdit::canPaste() const */

void __thiscall QTextEdit::canPaste(QTextEdit *this)

{
  (*(code *)&LAB_41864624)(*(undefined4 *)(*(int *)(this + 4) + 0x18c));
  return;
}
