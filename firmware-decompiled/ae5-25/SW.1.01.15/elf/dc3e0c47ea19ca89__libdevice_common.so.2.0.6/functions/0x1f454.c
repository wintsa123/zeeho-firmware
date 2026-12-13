// 功能：析构 IDeviceManagerNotifier 对象。
// 名称：~IDeviceManagerNotifier
// 地址：0x1f454
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001f436) */
/* WARNING: Removing unreachable block (ram,0x0001f42e) */
/* WARNING: Removing unreachable block (ram,0x0001f440) */
/* device::IDeviceManagerNotifier::~IDeviceManagerNotifier() */

IDeviceManagerNotifier * __thiscall
device::IDeviceManagerNotifier::~IDeviceManagerNotifier(IDeviceManagerNotifier *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[3];
  android::IInterface::~IInterface((IInterface *)this);
  return this;
}
