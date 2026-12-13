// 功能：QDialog：设置 Extension。
// 名称：setExtension
// 地址：0x41917d2c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDialog::setExtension(QWidget*) */

void __thiscall QDialog::setExtension(QDialog *this,QWidget *param_1)

{
  int *piVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  piVar1 = *(int **)(iVar2 + 0x10c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x10))();
  }
  *(QWidget **)(iVar2 + 0x10c) = param_1;
  if (param_1 == (QWidget *)0x0) {
    return;
  }
  if (this != *(QDialog **)(*(int *)(param_1 + 4) + 8)) {
    QWidget::setParent(param_1,(QWidget *)this);
  }
  QWidget::hide(param_1);
  return;
}
