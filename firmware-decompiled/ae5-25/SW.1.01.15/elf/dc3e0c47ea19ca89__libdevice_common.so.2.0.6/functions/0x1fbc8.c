// 功能：析构 BpDeviceManagerNotifier 对象。
// 名称：~BpDeviceManagerNotifier
// 地址：0x1fbc8
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001fb6c) */
/* WARNING: Removing unreachable block (ram,0x0001fb5a) */
/* WARNING: Removing unreachable block (ram,0x0001fb52) */
/* WARNING: Removing unreachable block (ram,0x0001fb64) */
/* WARNING: Removing unreachable block (ram,0x0001fb46) */
/* device::BpDeviceManagerNotifier::~BpDeviceManagerNotifier() */

BpDeviceManagerNotifier * __thiscall
device::BpDeviceManagerNotifier::~BpDeviceManagerNotifier(BpDeviceManagerNotifier *this)

{
  int iVar1;
  int *in_r1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[10];
  *(int *)(this + 4) = in_r1[0xb];
  android::BpInterface<device::IDeviceManagerNotifier>::~BpInterface
            ((BpInterface<device::IDeviceManagerNotifier> *)this);
  return this;
}
