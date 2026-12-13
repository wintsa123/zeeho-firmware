// 功能：析构 QFileDevice 对象。
// 名称：~QFileDevice
// 地址：0x41556384
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileDevice::~QFileDevice() */

QFileDevice * __thiscall QFileDevice::~QFileDevice(QFileDevice *this)

{
  ~QFileDevice(this);
  operator_delete(this);
  return this;
}
