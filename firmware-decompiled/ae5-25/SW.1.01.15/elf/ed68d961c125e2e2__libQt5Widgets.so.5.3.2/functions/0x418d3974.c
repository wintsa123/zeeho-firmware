// 功能：返回表达式 *(undefined1 *)(*(int *)(this + 4) + 0x135) 的值。
// 名称：centerButtons
// 地址：0x418d3974
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDialogButtonBox::centerButtons() const */

undefined1 __thiscall QDialogButtonBox::centerButtons(QDialogButtonBox *this)

{
  return *(undefined1 *)(*(int *)(this + 4) + 0x135);
}
