// 功能：析构 WifiDevice 对象。
// 名称：~WifiDevice
// 地址：0x156104
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WifiDevice::~WifiDevice() */

WifiDevice * __thiscall WifiDevice::~WifiDevice(WifiDevice *this)

{
  ~WifiDevice(this);
  operator_delete(this,0x174);
  return this;
}
