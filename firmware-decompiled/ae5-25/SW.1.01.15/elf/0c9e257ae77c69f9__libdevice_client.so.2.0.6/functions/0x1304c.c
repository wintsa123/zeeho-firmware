// 功能：构造 wp 对象。
// 名称：wp
// 地址：0x1304c
// 组件：libdevice_client.so.2.0.6
// 反编译器：Ghidra 12.2

/* android::wp<device::DeviceManagerNotifierItf>::wp(android::sp<device::DeviceManagerNotifierItf>
   const&) */

wp<device::DeviceManagerNotifierItf> * __thiscall
android::wp<device::DeviceManagerNotifierItf>::wp
          (wp<device::DeviceManagerNotifierItf> *this,sp *param_1)

{
  undefined4 uVar1;
  int *piVar2;

  piVar2 = *(int **)param_1;
  *(int **)this = piVar2;
  *(undefined4 *)(this + 4) = 0;
  if (piVar2 != (int *)0x0) {
    uVar1 = android::RefBase::createWeak((void *)(*(int *)(*piVar2 + -0xc) + (int)piVar2));
    *(undefined4 *)(this + 4) = uVar1;
  }
  return this;
}
