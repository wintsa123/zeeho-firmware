// 功能：析构 WifiFindDevice 对象。
// 名称：~WifiFindDevice
// 地址：0x169a38
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WifiFindDevice::~WifiFindDevice() */

WifiFindDevice * __thiscall WifiFindDevice::~WifiFindDevice(WifiFindDevice *this)

{
  ~WifiFindDevice(this);
  operator_delete(this,0xe0);
  return this;
}
