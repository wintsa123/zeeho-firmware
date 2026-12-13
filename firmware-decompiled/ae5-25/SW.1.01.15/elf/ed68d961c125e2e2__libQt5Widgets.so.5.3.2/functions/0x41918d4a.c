// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x174) 的值。
// 名称：clickedButton
// 地址：0x41918d4a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMessageBox::clickedButton() const */

undefined4 __thiscall QMessageBox::clickedButton(QMessageBox *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x174);
}
