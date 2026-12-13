// 功能：析构 ServcieFrameWorkNotify 对象。
// 名称：~ServcieFrameWorkNotify
// 地址：0x25930
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* accessory::ServcieFrameWorkNotify::~ServcieFrameWorkNotify() */

ServcieFrameWorkNotify * __thiscall
accessory::ServcieFrameWorkNotify::~ServcieFrameWorkNotify(ServcieFrameWorkNotify *this)

{
  ~ServcieFrameWorkNotify(this);
  operator_delete(this,0x10);
  return this;
}
