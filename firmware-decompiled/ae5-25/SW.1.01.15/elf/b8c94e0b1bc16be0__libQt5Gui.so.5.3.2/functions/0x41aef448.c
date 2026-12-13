// 功能：构造 QFontDialogOptions 对象。
// 名称：QFontDialogOptions
// 地址：0x41aef448
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontDialogOptions::QFontDialogOptions(QFontDialogOptions const&) */

QFontDialogOptions * __thiscall
QFontDialogOptions::QFontDialogOptions(QFontDialogOptions *this,QFontDialogOptions *param_1)

{
  int iVar1;

  iVar1 = *(int *)param_1;
  *(int *)this = iVar1;
  if (iVar1 != 0) {
    FUN_41aefe48();
  }
  return this;
}
