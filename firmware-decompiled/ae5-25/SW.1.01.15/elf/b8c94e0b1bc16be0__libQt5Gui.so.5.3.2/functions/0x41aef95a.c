// 功能：QFontDialogOptions：设置 Option。
// 名称：setOption
// 地址：0x41aef95a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontDialogOptions::setOption(QFontDialogOptions::FontDialogOption, bool) */

void __thiscall QFontDialogOptions::setOption(QFontDialogOptions *this,uint param_2,uint param_3)

{
  FUN_41aeff8a();
  if ((uint)((param_2 & *(uint *)(*(int *)this + 4)) == 0) == (param_3 ^ 1)) {
    return;
  }
  FUN_41aeff8a(this);
  param_2 = *(uint *)(*(int *)this + 4) ^ param_2;
  FUN_41aeff8a();
  if (param_2 != *(uint *)(*(int *)this + 4)) {
    FUN_41aeff8a(this);
    *(uint *)(*(int *)this + 4) = param_2;
  }
  return;
}
