// 功能：构造 BaseDeviceWidget 对象。
// 名称：BaseDeviceWidget
// 地址：0x162f04
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseDeviceWidget::BaseDeviceWidget(QRect, QString, QWidget*) */

BaseDeviceWidget * __thiscall BaseDeviceWidget::BaseDeviceWidget(BaseDeviceWidget *this)

{
  RefCount *this_00;
  undefined4 *in_stack_00000004;
  QWidget *in_stack_00000008;
  QPalette aQStack_58 [8];
  QColor aQStack_50 [16];
  QColor aQStack_40 [20];

  OperatorWidget::OperatorWidget((OperatorWidget *)this,in_stack_00000008);
  *(undefined **)(this + 8) = &DAT_0212f7f0;
  *(undefined ***)this = &PTR_metaObject_0212f6ac;
  this_00 = (RefCount *)*in_stack_00000004;
  *(RefCount **)(this + 0x68) = this_00;
  QtPrivate::RefCount::ref(this_00);
  *(undefined4 *)(this + 0x6c) = 0;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x74) = 0xffffffff;
  *(undefined4 *)(this + 0x78) = 0xffffffff;
  QFont::QFont((QFont *)(this + 0x7c));
  QColor::invalidate();
  *(undefined4 *)(this + 0x94) = 0;
  *(undefined4 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0x9c) = 0;
  QColor::QColor(aQStack_50,10);
  QColor::QColor(aQStack_40,0x13);
  QPalette::QPalette(aQStack_58,aQStack_50,aQStack_40);
  QWidget::setPalette((QPalette *)this);
  QPalette::~QPalette(aQStack_58);
  QWidget::setAutoFillBackground(SUB41(this,0));
  QWidget::setGeometry((QRect *)this);
  Init(this);
  return this;
}
