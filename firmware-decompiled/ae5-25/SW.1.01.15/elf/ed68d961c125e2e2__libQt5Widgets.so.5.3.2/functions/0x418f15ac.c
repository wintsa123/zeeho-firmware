// 功能：构造 QRubberBand 对象。
// 名称：QRubberBand
// 地址：0x418f15ac
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRubberBand::QRubberBand(QRubberBand::Shape, QWidget*) */

QRubberBand * __thiscall QRubberBand::QRubberBand(QRubberBand *this,undefined4 param_2,int param_3)

{
  QWidgetPrivate *this_00;
  undefined4 uVar1;

  this_00 = operator_new(0x118);
  QWidgetPrivate::QWidgetPrivate(this_00,0x50302);
  *(undefined ***)this_00 = &PTR_FUN_418f17ac_1_41a2b0c0;
  *(undefined4 *)(this_00 + 0x100) = 0;
  *(undefined4 *)(this_00 + 0x104) = 0;
  *(undefined4 *)(this_00 + 0x108) = 0xffffffff;
  *(undefined4 *)(this_00 + 0x10c) = 0xffffffff;
  QRegion::QRegion((QRegion *)(this_00 + 0x114));
  if (param_3 == 0) {
    uVar1 = 0xd;
  }
  else if (*(char *)(*(int *)(param_3 + 0x14) + 8) == '\x11') {
    uVar1 = 0xd;
  }
  else {
    uVar1 = 0;
  }
  QWidget::QWidget((QWidget *)this,this_00,param_3,uVar1);
  *(undefined ***)(this + 8) = &PTR__QRubberBand_41a31fec;
  *(undefined ***)this = &PTR_metaObject_41a31f1c;
  *(undefined4 *)(*(int *)(this + 4) + 0x110) = param_2;
  QWidget::setAttribute(this,0x33,1);
  QWidget::setAttribute(this,9,1);
  QWidget::setAttribute(this,0x45,1);
  QWidget::setVisible((QWidget *)this,false);
  return this;
}
