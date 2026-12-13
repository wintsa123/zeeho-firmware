// 功能：析构 BnInterface 对象。
// 名称：~BnInterface
// 地址：0x1f660
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001f644) */
/* WARNING: Removing unreachable block (ram,0x0001f632) */
/* WARNING: Removing unreachable block (ram,0x0001f62a) */
/* WARNING: Removing unreachable block (ram,0x0001f63c) */
/* WARNING: Removing unreachable block (ram,0x0001f64c) */
/* android::BnInterface<device::IDeviceManagerNotifier>::~BnInterface() */

BnInterface<device::IDeviceManagerNotifier> * __thiscall
android::BnInterface<device::IDeviceManagerNotifier>::~BnInterface
          (BnInterface<device::IDeviceManagerNotifier> *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[9];
  *(int *)(this + 4) = in_r1[10];
  android::BBinder::~BBinder((BBinder *)(this + 4));
  device::IDeviceManagerNotifier::~IDeviceManagerNotifier((IDeviceManagerNotifier *)this);
  return this;
}
