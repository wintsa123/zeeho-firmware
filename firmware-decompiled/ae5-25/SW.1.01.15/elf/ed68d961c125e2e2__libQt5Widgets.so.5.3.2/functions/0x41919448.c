// 功能：QMessageBox：设置 CheckBox。
// 名称：setCheckBox
// 地址：0x41919448
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMessageBox::setCheckBox(QCheckBox*) */

void __thiscall QMessageBox::setCheckBox(QMessageBox *this,QCheckBox *param_1)

{
  QWidget *this_00;
  QLayout *this_01;
  uint uVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  this_00 = *(QWidget **)(iVar2 + 0x170);
  if (this_00 == (QWidget *)param_1) {
    return;
  }
  if (this_00 != (QWidget *)0x0) {
    QWidget::hide(this_00);
    this_01 = (QLayout *)QWidget::layout((QWidget *)this);
    QLayout::removeWidget(this_01,*(QWidget **)(iVar2 + 0x170));
    if (this == *(QMessageBox **)(*(int *)(*(QWidget **)(iVar2 + 0x170) + 4) + 8)) {
      QWidget::setParent(*(QWidget **)(iVar2 + 0x170),(QWidget *)0x0);
      QObject::deleteLater();
    }
  }
  *(QCheckBox **)(iVar2 + 0x170) = param_1;
  if (param_1 != (QCheckBox *)0x0) {
    uVar1 = QWidget::sizePolicy((QWidget *)param_1);
    QWidget::setSizePolicy(*(undefined4 *)(iVar2 + 0x170),uVar1 & 0xfff0ffff | 0x30000);
  }
  FUN_41919248(iVar2);
  return;
}
