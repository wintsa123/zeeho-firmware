// 功能：返回表达式 *(undefined4 *)(*(int *)this + 4) 的值。
// 名称：options
// 地址：0x41aef2f2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileDialogOptions::options() const */

undefined4 __thiscall QFileDialogOptions::options(QFileDialogOptions *this)

{
  return *(undefined4 *)(*(int *)this + 4);
}
