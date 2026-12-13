// 功能：构造 BpDeviceManagerNotifier 对象。
// 名称：BpDeviceManagerNotifier
// 地址：0x1f744
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* device::BpDeviceManagerNotifier::BpDeviceManagerNotifier(android::sp<android::IBinder> const&) */

BpDeviceManagerNotifier * __thiscall
device::BpDeviceManagerNotifier::BpDeviceManagerNotifier(BpDeviceManagerNotifier *this,sp *param_1)

{
  undefined4 uVar1;
  int iVar2;

  android::BpInterface<device::IDeviceManagerNotifier>::BpInterface
            ((BpInterface<device::IDeviceManagerNotifier> *)this,param_1 + 4);
  iVar2 = *(int *)param_1;
  uVar1 = *(undefined4 *)(param_1 + 0x28);
  *(int *)this = iVar2;
  *(undefined4 *)(this + *(int *)(iVar2 + -0xc)) = uVar1;
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 0x2c);
  return this;
}
