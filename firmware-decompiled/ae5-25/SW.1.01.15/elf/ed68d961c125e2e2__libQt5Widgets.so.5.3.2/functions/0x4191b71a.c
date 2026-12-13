// 功能：返回表达式 *(undefined1 *)(*(int *)(this + 4) + 0x180) 的值。
// 名称：autoClose
// 地址：0x4191b71a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProgressDialog::autoClose() const */

undefined1 __thiscall QProgressDialog::autoClose(QProgressDialog *this)

{
  return *(undefined1 *)(*(int *)(this + 4) + 0x180);
}
