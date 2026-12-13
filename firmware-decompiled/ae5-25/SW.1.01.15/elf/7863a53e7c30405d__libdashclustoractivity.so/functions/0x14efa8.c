// 功能：析构 BaseDeviceWidget 对象。
// 名称：~BaseDeviceWidget
// 地址：0x14efa8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseDeviceWidget::~BaseDeviceWidget() */

BaseDeviceWidget * __thiscall BaseDeviceWidget::~BaseDeviceWidget(BaseDeviceWidget *this)

{
  ~BaseDeviceWidget(this);
  operator_delete(this,0xa0);
  return this;
}
