// 功能：返回表达式 *(undefined4 *)(*(int *)this + 0x10) 的值。
// 名称：fileMode
// 地址：0x41aef304
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileDialogOptions::fileMode() const */

undefined4 __thiscall QFileDialogOptions::fileMode(QFileDialogOptions *this)

{
  return *(undefined4 *)(*(int *)this + 0x10);
}
