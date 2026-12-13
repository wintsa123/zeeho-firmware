// 功能：返回表达式 *(undefined1 *)(*(int *)(this + 4) + 0x165) 的值。
// 名称：wasCanceled
// 地址：0x4191b414
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProgressDialog::wasCanceled() const */

undefined1 __thiscall QProgressDialog::wasCanceled(QProgressDialog *this)

{
  return *(undefined1 *)(*(int *)(this + 4) + 0x165);
}
