// 功能：QLineEdit：判断是否为 Modified。
// 名称：isModified
// 地址：0x418e1e44
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLineEdit::isModified() const */

bool __thiscall QLineEdit::isModified(QLineEdit *this)

{
  return *(int *)(*(int *)(*(int *)(this + 4) + 0x100) + 0x74) !=
         *(int *)(*(int *)(*(int *)(this + 4) + 0x100) + 0x70);
}
