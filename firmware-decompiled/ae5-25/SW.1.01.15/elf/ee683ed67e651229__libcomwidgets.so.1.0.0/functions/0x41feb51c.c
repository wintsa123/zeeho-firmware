// 功能：构造 SpSetupSliderContainer 对象。
// 名称：SpSetupSliderContainer
// 地址：0x41feb51c
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpSetupSliderContainer::SpSetupSliderContainer(QWidget*) */

SpSetupSliderContainer * __thiscall
SpSetupSliderContainer::SpSetupSliderContainer(SpSetupSliderContainer *this,QWidget *param_1)

{
  QLinearGradient *this_00;
  QColor *pQVar1;
  int iVar2;
  uint in_fpscr;
  undefined4 local_30;
  undefined4 local_2c;

  QWidget::QWidget((QWidget *)this,param_1,0);
  *(undefined ***)(this + 8) = &PTR__SpSetupSliderContainer_42004ee8;
  *(undefined ***)this = &PTR_metaObject_42004e18;
  *(undefined4 *)(this + 0x24) = 2;
  *(undefined4 **)(this + 0x1c) = &QListData::shared_null;
  *(undefined4 **)(this + 0x20) = &QListData::shared_null;
  this_00 = operator_new(0x24);
  QLinearGradient::QLinearGradient(this_00,0.0,100.0,0.0,350.0);
  *(QLinearGradient **)(this + 0x18) = this_00;
  QColor::setRgb((int)&local_30,0xff,0xff,0xff);
  QGradient::setColorAt(0.0,(QColor *)this_00);
  pQVar1 = *(QColor **)(this + 0x18);
  QColor::setRgb((int)&local_30,0xff,0xff,0xff);
  QGradient::setColorAt(1.0,pQVar1);
  local_30 = *(undefined4 *)(this + 0x1c);
  *(undefined4 **)(this + 0x1c) = &QListData::shared_null;
  QList<QPointF>::~QList((QList<QPointF> *)&local_30);
  local_30 = *(undefined4 *)(this + 0x20);
  *(undefined4 **)(this + 0x20) = &QListData::shared_null;
  QList<int>::~QList((QList<int> *)&local_30);
  for (iVar2 = 0; iVar2 < *(int *)(this + 0x24); iVar2 = iVar2 + 1) {
    local_30 = VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
    local_2c = local_30;
    QList<QPointF>::append((QList<QPointF> *)(this + 0x1c),(QPointF *)&local_30);
    local_30 = 0;
    QList<int>::append((QList<int> *)(this + 0x20),(int *)&local_30);
  }
  return this;
}
