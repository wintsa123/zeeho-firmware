// 功能：析构 QPaintDevice 对象。
// 名称：~QPaintDevice
// 地址：0x41b79be4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPaintDevice::~QPaintDevice() */

QPaintDevice * __thiscall QPaintDevice::~QPaintDevice(QPaintDevice *this)

{
  ~QPaintDevice(this);
  operator_delete(this);
  return this;
}
