// 功能：SpMultipleButton：设置 TotalValue。
// 名称：setTotalValue
// 地址：0x41fea15e
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpMultipleButton::setTotalValue(int) */

void __thiscall SpMultipleButton::setTotalValue(SpMultipleButton *this,int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if ((0 < param_1) &&
     (param_1 <= *(int *)(*(int *)(this + 0x28) + 0xc) - *(int *)(*(int *)(this + 0x28) + 8))) {
    *(int *)(this + 0x20) = param_1;
  }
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
