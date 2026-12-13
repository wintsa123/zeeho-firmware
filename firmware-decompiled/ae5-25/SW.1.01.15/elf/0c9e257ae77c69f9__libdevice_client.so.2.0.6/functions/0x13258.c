// 功能：DeviceManager：设置 Notifier。
// 名称：setNotifier
// 地址：0x13258
// 组件：libdevice_client.so.2.0.6
// 反编译器：Ghidra 12.2

/* device::DeviceManager::setNotifier(android::sp<device::DeviceManagerNotifierItf> const&) */

undefined4 device::DeviceManager::setNotifier(sp *param_1)

{
  DeviceManagerNotifierProxy *this;
  BnDeviceManagerNotifier *this_00;
  sp *in_r1;
  int *piVar1;
  int *piVar2;
  code *pcVar3;
  sp *local_20 [3];

  local_20[0] = param_1;
  if (DAT_0002410c == (int *)0x0) {
    this = operator_new(0x38);
    device::DeviceManagerNotifierProxy::DeviceManagerNotifierProxy(this);
    android::sp<device::DeviceManagerNotifierProxy>::operator=
              ((sp<device::DeviceManagerNotifierProxy> *)&DAT_0002410c,this);
  }
  piVar2 = *(int **)in_r1;
  if (piVar2 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*piVar2 + -0xc) + (int)piVar2));
  }
  piVar1 = *(int **)(param_1 + 4);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  *(int **)(param_1 + 4) = piVar2;
  piVar2 = DAT_0002410c;
  pcVar3 = *(code **)(*DAT_0002410c + 0x14);
  android::wp<device::DeviceManagerNotifierItf>::wp
            ((wp<device::DeviceManagerNotifierItf> *)local_20,in_r1);
  (*pcVar3)(piVar2,(wp<device::DeviceManagerNotifierItf> *)local_20);
  android::wp<device::DeviceManagerNotifierItf>::~wp
            ((wp<device::DeviceManagerNotifierItf> *)local_20);
  if (DAT_00024118 == (BnDeviceManagerNotifier *)0x0) {
    if (DAT_0002410c == (int *)0x0) {
      local_20[0] = (sp *)DAT_0002410c;
    }
    else {
      local_20[0] = (sp *)((int)DAT_0002410c + *(int *)(*DAT_0002410c + -0x20));
      android::RefBase::incStrong
                ((void *)(*(int *)(*(int *)((int)DAT_0002410c + *(int *)(*DAT_0002410c + -0x20)) +
                                  -0xc) + (int)local_20[0]));
    }
    this_00 = operator_new(0x1c);
    device::BnDeviceManagerNotifier::BnDeviceManagerNotifier(this_00,(sp *)local_20);
    android::RefBase::incStrong(this_00 + *(int *)(*(int *)this_00 + -0xc));
    if (DAT_00024118 != (BnDeviceManagerNotifier *)0x0) {
      android::RefBase::decStrong(DAT_00024118 + *(int *)(*(int *)DAT_00024118 + -0xc));
    }
    DAT_00024118 = this_00;
    android::sp<device::DeviceManagerNotifierItf>::~sp
              ((sp<device::DeviceManagerNotifierItf> *)local_20);
    piVar2 = DAT_00024114;
    pcVar3 = *(code **)(*DAT_00024114 + 0x18);
    android::IInterface::asBinder();
    (*pcVar3)(piVar2,(wp<device::DeviceManagerNotifierItf> *)local_20);
    android::sp<android::IBinder>::~sp((sp<android::IBinder> *)local_20);
  }
  return 0;
}
