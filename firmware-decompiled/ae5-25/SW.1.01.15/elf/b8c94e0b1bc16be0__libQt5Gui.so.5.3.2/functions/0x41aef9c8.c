// 功能：QFileDialogOptions：设置 Option。
// 名称：setOption
// 地址：0x41aef9c8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileDialogOptions::setOption(QFileDialogOptions::FileDialogOption, bool) */

void __thiscall QFileDialogOptions::setOption(QFileDialogOptions *this,uint param_2,uint param_3)

{
  FUN_41af009e();
  if ((uint)((param_2 & *(uint *)(*(int *)this + 4)) == 0) == (param_3 ^ 1)) {
    return;
  }
  FUN_41af009e(this);
  param_2 = *(uint *)(*(int *)this + 4) ^ param_2;
  FUN_41af009e();
  if (param_2 != *(uint *)(*(int *)this + 4)) {
    FUN_41af009e(this);
    *(uint *)(*(int *)this + 4) = param_2;
  }
  return;
}
