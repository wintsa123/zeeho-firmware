// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x158) 的值。
// 名称：icon
// 地址：0x41918d74
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMessageBox::icon() const */

undefined4 __thiscall QMessageBox::icon(QMessageBox *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x158);
}
