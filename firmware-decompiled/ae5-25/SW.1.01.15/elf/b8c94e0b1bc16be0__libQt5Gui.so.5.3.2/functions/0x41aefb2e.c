// 功能：QFileDialogOptions：判断是否为 LabelExplicitlySet。
// 名称：isLabelExplicitlySet
// 地址：0x41aefb2e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileDialogOptions::isLabelExplicitlySet(QFileDialogOptions::DialogLabel) */

undefined4 __thiscall
QFileDialogOptions::isLabelExplicitlySet(QFileDialogOptions *this,uint param_2)

{
  undefined4 uVar1;

  if (param_2 < 5) {
    FUN_41af009e();
    uVar1 = 0;
    if (*(int *)(*(int *)(*(int *)this + (param_2 + 6) * 4) + 4) != 0) {
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
