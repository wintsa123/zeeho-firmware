// 功能：QProgressBar：设置 Range。
// 名称：setRange
// 地址：0x418efe52
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProgressBar::setRange(int, int) */

void __thiscall QProgressBar::setRange(QProgressBar *this,int param_1,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  if ((*(int *)(iVar1 + 0x100) == param_1) && (*(int *)(iVar1 + 0x104) == param_2)) {
    return;
  }
  *(int *)(iVar1 + 0x100) = param_1;
  if (param_2 < param_1) {
    param_2 = param_1;
  }
  *(int *)(iVar1 + 0x104) = param_2;
  if ((*(int *)(iVar1 + 0x108) < param_1 + -1) || (param_2 < *(int *)(iVar1 + 0x108))) {
    reset(this);
    return;
  }
  QWidget::update((QWidget *)this);
  return;
}
