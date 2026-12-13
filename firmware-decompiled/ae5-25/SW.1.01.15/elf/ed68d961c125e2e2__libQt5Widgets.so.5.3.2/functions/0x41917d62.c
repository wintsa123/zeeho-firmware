// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x10c) 的值。
// 名称：extension
// 地址：0x41917d62
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDialog::extension() const */

undefined4 __thiscall QDialog::extension(QDialog *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x10c);
}
