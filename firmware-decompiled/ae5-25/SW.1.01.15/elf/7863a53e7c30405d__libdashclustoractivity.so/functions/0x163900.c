// 功能：析构 DeviceListView 对象。
// 名称：~DeviceListView
// 地址：0x163900
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DeviceListView::~DeviceListView() */

DeviceListView * __thiscall DeviceListView::~DeviceListView(DeviceListView *this)

{
  ~DeviceListView(this);
  operator_delete(this,0x40);
  return this;
}
