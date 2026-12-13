// 功能：SpMultipleButton：设置 PressImage0。
// 名称：setPressImage0
// 地址：0x41fea494
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpMultipleButton::setPressImage0(QPixmap) */

void __thiscall SpMultipleButton::setPressImage0(SpMultipleButton *this,QPixmap *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  QList<QPixmap>::removeAt((QList<QPixmap> *)(this + 0x2c),0);
  QList<QPixmap>::insert((QList<QPixmap> *)(this + 0x2c),0,param_2);
  iVar1 = QPixmap::isNull();
  if (iVar1 == 0) {
    iVar1 = QPixmap::width();
    QPixmap::height();
  }
  else {
    iVar1 = QPixmap::isNull();
    if (iVar1 != 0) goto SpMultipleButton_checkData;
    iVar1 = QPixmap::width();
    QPixmap::height();
  }
  QWidget::setMinimumSize((int)this,iVar1);
SpMultipleButton_checkData:
  this[0x26] = (SpMultipleButton)0x1;
  iVar2 = *(int *)(*(int *)(this + 0x28) + 8);
  iVar3 = *(int *)(*(int *)(this + 0x28) + 0xc);
  iVar1 = totalValue(this);
  if ((iVar3 - iVar2 < iVar1) ||
     (*(int *)(*(int *)(this + 0x2c) + 0xc) - *(int *)(*(int *)(this + 0x2c) + 8) !=
      *(int *)(*(int *)(this + 0x28) + 0xc) - *(int *)(*(int *)(this + 0x28) + 8))) {
LAB_41fea156:
    this[0x26] = (SpMultipleButton)0x0;
  }
  else {
    for (iVar1 = 0; iVar2 = totalValue(this), iVar1 < iVar2; iVar1 = iVar1 + 1) {
      QList<QPixmap>::at((QList<QPixmap> *)(this + 0x28),iVar1);
      iVar2 = QPixmap::isNull();
      if (iVar2 != 0) goto LAB_41fea156;
      QList<QPixmap>::at((QList<QPixmap> *)(this + 0x2c),iVar1);
      iVar2 = QPixmap::isNull();
      if (iVar2 != 0) goto LAB_41fea156;
    }
  }
  return;
}
