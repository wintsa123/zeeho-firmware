// 功能：返回表达式 *(undefined4 *)(*(int *)this + 0x14) 的值。
// 名称：acceptMode
// 地址：0x41aef30a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileDialogOptions::acceptMode() const */

undefined4 __thiscall QFileDialogOptions::acceptMode(QFileDialogOptions *this)

{
  return *(undefined4 *)(*(int *)this + 0x14);
}
