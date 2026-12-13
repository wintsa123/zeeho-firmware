// 功能：功能未能确认；可见对 QWidget::setParent、QRect::intersects 的调用。
// 名称：FUN_41907ade
// 地址：0x41907ade
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41907ade(int param_1)

{
  int iVar1;
  QWidget *this;
  undefined4 local_20;
  undefined4 uStack_1c;
  int local_18;
  int iStack_14;

  this = *(QWidget **)(param_1 + 4);
  QWidget::setParent(this,*(QWidget **)(param_1 + 0x104));
  FUN_419079ca(param_1);
  iVar1 = *(int *)(*(int *)(*(int *)(this + 4) + 8) + 0x14);
  local_18 = *(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10);
  iStack_14 = *(int *)(iVar1 + 0x1c) - *(int *)(iVar1 + 0x14);
  local_20 = 0;
  uStack_1c = 0;
  iVar1 = QRect::intersects((QRect *)&local_20);
  if (iVar1 == 0) {
    QWidget::hide(this);
  }
  else {
    if (*(char *)(param_1 + 0x108) == '\0') {
      QWidget::stackUnder(this,*(QWidget **)(param_1 + 0x100));
    }
    else {
      QWidget::raise(this);
    }
    QWidget::show(this);
  }
  return;
}
