// 功能：构造 IDeviceManagerNotifier 对象。
// 名称：IDeviceManagerNotifier
// 地址：0x1f3bc
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* device::IDeviceManagerNotifier::IDeviceManagerNotifier() */

IDeviceManagerNotifier * __thiscall
device::IDeviceManagerNotifier::IDeviceManagerNotifier(IDeviceManagerNotifier *this)

{
  int *in_r1;
  int iVar1;
  int iVar2;

  android::IInterface::IInterface((IInterface *)this);
  iVar2 = *in_r1;
  iVar1 = in_r1[3];
  *(int *)this = iVar2;
  *(int *)(this + *(int *)(iVar2 + -0xc)) = iVar1;
  return this;
}
