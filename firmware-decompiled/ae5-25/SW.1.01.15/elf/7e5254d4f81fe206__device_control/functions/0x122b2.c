// 功能：析构 sp 对象。
// 名称：~sp
// 地址：0x122b2
// 组件：device_control
// 反编译器：Ghidra 12.2

/* android::sp<device::DeviceManagerNotifierItf>::~sp() */

sp<device::DeviceManagerNotifierItf> * __thiscall
android::sp<device::DeviceManagerNotifierItf>::~sp(sp<device::DeviceManagerNotifierItf> *this)

{
  int *piVar1;

  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return this;
}
