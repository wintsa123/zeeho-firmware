// 功能：UsbManagerNotifierProxy：处理 Event 事件。
// 名称：onEvent
// 地址：0x2dea0
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::UsbManagerNotifierProxy::onEvent(unsigned int, int) */

undefined4 __thiscall
usb::UsbManagerNotifierProxy::onEvent(UsbManagerNotifierProxy *this,uint param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  pthread_mutex_t *local_30;
  undefined4 *local_2c [2];

  local_30 = (pthread_mutex_t *)(this + 4);
  pthread_mutex_lock(local_30);
  iVar2 = *(int *)(this + 0x24);
  uVar4 = 0;
  for (iVar3 = 0; iVar3 != iVar2; iVar3 = iVar3 + 1) {
    iVar5 = *(int *)(this + 0x20);
    local_2c[0] = (undefined4 *)0x0;
    if ((*(int *)(iVar5 + iVar3 * 8) != 0) &&
       (iVar1 = android::RefBase::weakref_type::attemptIncStrong(*(void **)(iVar5 + iVar3 * 8 + 4)),
       iVar1 != 0)) {
      local_2c[0] = *(undefined4 **)(iVar5 + iVar3 * 8);
    }
    if (local_2c[0] != (undefined4 *)0x0) {
      uVar4 = (**(code **)*local_2c[0])(local_2c[0],param_1,param_2);
    }
    android::sp<usb::UsbManagerNotifierItf>::~sp((sp<usb::UsbManagerNotifierItf> *)local_2c);
  }
  android::Mutex::Autolock::~Autolock((Autolock *)&local_30);
  return uVar4;
}
