// 功能：析构 BaseDeviceWidget 对象。
// 名称：~BaseDeviceWidget
// 地址：0x14ef64
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseDeviceWidget::~BaseDeviceWidget() */

BaseDeviceWidget * __thiscall BaseDeviceWidget::~BaseDeviceWidget(BaseDeviceWidget *this)

{
  *(undefined ***)this = &PTR_metaObject_0212f6ac;
  *(undefined **)(this + 8) = &DAT_0212f7f0;
  QFont::~QFont((QFont *)(this + 0x7c));
  QString::~QString((QString *)(this + 0x68));
  OperatorWidget::~OperatorWidget((OperatorWidget *)this);
  return this;
}
