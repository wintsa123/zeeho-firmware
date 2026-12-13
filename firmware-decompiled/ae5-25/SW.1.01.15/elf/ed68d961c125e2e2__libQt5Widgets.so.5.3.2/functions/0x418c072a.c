// 功能：QAbstractSlider：设置 Orientation。
// 名称：setOrientation
// 地址：0x418c072a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractSlider::setOrientation(Qt::Orientation) */

void __thiscall QAbstractSlider::setOrientation(QAbstractSlider *this,int param_2)

{
  int iVar1;
  uint uVar2;

  if (*(int *)(*(int *)(this + 4) + 0x124) == param_2) {
    return;
  }
  *(int *)(*(int *)(this + 4) + 0x124) = param_2;
  iVar1 = QWidget::testAttribute_helper((QWidget *)this,0x44);
  if (iVar1 == 0) {
    uVar2 = QWidget::sizePolicy((QWidget *)this);
    QWidget::setSizePolicy
              (this,uVar2 & 0xff000000 | (uVar2 & 0xff) << 8 | uVar2 >> 8 & 0xff |
                    ((uVar2 & 0xffffff) >> 0x14 | ((uVar2 & 0xfffff) >> 0x10) << 4) << 0x10);
    QWidget::setAttribute(this,0x44,0);
  }
  QWidget::update((QWidget *)this);
  QWidget::updateGeometry((QWidget *)this);
  return;
}
