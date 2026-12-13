// 功能：析构 AutoConnectDevice 对象。
// 名称：~AutoConnectDevice
// 地址：0x3ac74
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::AutoConnectDevice::~AutoConnectDevice() */

AutoConnectDevice * __thiscall spbt::AutoConnectDevice::~AutoConnectDevice(AutoConnectDevice *this)

{
  *(undefined ***)this = &PTR_BTServiceCbk_00068594;
  FUN_0003ac48(*(undefined4 *)(this + 0x38));
  return this;
}
