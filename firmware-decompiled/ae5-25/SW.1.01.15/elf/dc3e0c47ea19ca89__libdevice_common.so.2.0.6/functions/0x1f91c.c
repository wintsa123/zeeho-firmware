// 功能：构造 BnDeviceManagerNotifier 对象。
// 名称：BnDeviceManagerNotifier
// 地址：0x1f91c
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* device::BnDeviceManagerNotifier::BnDeviceManagerNotifier(android::sp<device::DeviceManagerNotifierItf>
   const&) */

BnDeviceManagerNotifier * __thiscall
device::BnDeviceManagerNotifier::BnDeviceManagerNotifier(BnDeviceManagerNotifier *this,sp *param_1)

{
  int *in_r2;
  undefined4 uVar1;
  int iVar2;

  android::BnInterface<device::IDeviceManagerNotifier>::BnInterface();
  iVar2 = *(int *)param_1;
  uVar1 = *(undefined4 *)(param_1 + 0x30);
  *(int *)this = iVar2;
  *(undefined4 *)(this + *(int *)(iVar2 + -0xc)) = uVar1;
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(this + 0x10) = 0;
  if (*in_r2 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("impl.get()","IDeviceManagerNotifier.cpp",0x50,
                  "device::BnDeviceManagerNotifier::BnDeviceManagerNotifier(const android::sp<device::DeviceManagerNotifierItf>&)"
                 );
  }
  FUN_0001f32e(this + 0x10);
  return this;
}
