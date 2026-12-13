// 功能：QFontDialogOptions：设置 Options。
// 名称：setOptions
// 地址：0x41aef93c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontDialogOptions::setOptions(QFlags<QFontDialogOptions::FontDialogOption>) */

void __thiscall QFontDialogOptions::setOptions(QFontDialogOptions *this,int param_2)

{
  FUN_41aeff8a();
  if (param_2 != *(int *)(*(int *)this + 4)) {
    FUN_41aeff8a(this);
    *(int *)(*(int *)this + 4) = param_2;
  }
  return;
}
