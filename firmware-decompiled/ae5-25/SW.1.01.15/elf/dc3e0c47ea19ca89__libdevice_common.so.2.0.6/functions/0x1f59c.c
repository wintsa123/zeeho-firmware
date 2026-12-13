// 功能：构造 BnInterface 对象。
// 名称：BnInterface
// 地址：0x1f59c
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* android::BnInterface<device::IDeviceManagerNotifier>::BnInterface() */

BnInterface<device::IDeviceManagerNotifier> * __thiscall
android::BnInterface<device::IDeviceManagerNotifier>::BnInterface
          (BnInterface<device::IDeviceManagerNotifier> *this)

{
  device::IDeviceManagerNotifier::IDeviceManagerNotifier((IDeviceManagerNotifier *)this);
  android::BBinder::BBinder((BBinder *)(this + 4));
  *(undefined4 *)this = 0x3346c;
  *(undefined4 *)(this + 0x10) = 0x334f8;
  *(undefined4 *)(this + 4) = 0x33498;
  return this;
}
