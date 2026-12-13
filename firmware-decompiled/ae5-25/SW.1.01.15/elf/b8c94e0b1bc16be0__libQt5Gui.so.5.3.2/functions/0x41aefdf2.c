// 功能：QColorDialogOptions：设置 Options。
// 名称：setOptions
// 地址：0x41aefdf2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColorDialogOptions::setOptions(QFlags<QColorDialogOptions::ColorDialogOption>) */

void __thiscall QColorDialogOptions::setOptions(QColorDialogOptions *this,int param_2)

{
  FUN_41af02d0();
  if (param_2 != *(int *)(*(int *)this + 4)) {
    FUN_41af02d0(this);
    *(int *)(*(int *)this + 4) = param_2;
  }
  return;
}
