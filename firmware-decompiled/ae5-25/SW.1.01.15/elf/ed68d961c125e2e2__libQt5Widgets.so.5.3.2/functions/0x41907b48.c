// 功能：构造 QFocusFrame 对象。
// 名称：QFocusFrame
// 地址：0x41907b48
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFocusFrame::QFocusFrame(QWidget*) */

QFocusFrame * __thiscall QFocusFrame::QFocusFrame(QFocusFrame *this,QWidget *param_1)

{
  QWidgetPrivate *this_00;
  int *piVar1;
  int iVar2;
  QFocusFrame *pQVar3;
  QWidget *pQVar4;

  pQVar3 = this;
  pQVar4 = param_1;
  this_00 = operator_new(0x10c);
  QWidgetPrivate::QWidgetPrivate(this_00,0x50302);
  *(undefined4 *)(this_00 + 0x100) = 0;
  *(undefined4 *)(this_00 + 0x104) = 0;
  *(undefined ***)this_00 = &PTR_FUN_41907ecc_1_41a2c0e0;
  this_00[0x108] = (QWidgetPrivate)0x0;
  this_00[0x10] = (QWidgetPrivate)((byte)this_00[0x10] & 0xef);
  QWidget::QWidget((QWidget *)this,this_00,param_1,0,pQVar3,pQVar4);
  *(undefined ***)this = &PTR_metaObject_41a32e08;
  *(undefined ***)(this + 8) = &PTR__QFocusFrame_41a32ed8;
  QWidget::setAttribute(this,0x33,1);
  QWidget::setFocusPolicy((QWidget *)this,0);
  QWidget::setAttribute(this,0x3a,1);
  piVar1 = (int *)QWidget::style((QWidget *)this);
  iVar2 = (**(code **)(*piVar1 + 0x78))(piVar1,0x4d,0,this,0);
  QWidget::setAttribute(this,0x4e,iVar2 != 0);
  return this;
}
