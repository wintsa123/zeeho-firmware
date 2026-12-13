// 功能：构造 QFileDialogOptions 对象。
// 名称：QFileDialogOptions
// 地址：0x41aef5d0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileDialogOptions::QFileDialogOptions(QFileDialogOptions const&) */

QFileDialogOptions * __thiscall
QFileDialogOptions::QFileDialogOptions(QFileDialogOptions *this,QFileDialogOptions *param_1)

{
  int iVar1;

  iVar1 = *(int *)param_1;
  *(int *)this = iVar1;
  if (iVar1 != 0) {
    FUN_41aefe48();
  }
  return this;
}
