// 功能：析构 DeviceListDelegate 对象。
// 名称：~DeviceListDelegate
// 地址：0x163860
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DeviceListDelegate::~DeviceListDelegate() */

DeviceListDelegate * __thiscall DeviceListDelegate::~DeviceListDelegate(DeviceListDelegate *this)

{
  ~DeviceListDelegate(this);
  operator_delete(this,0x10);
  return this;
}
