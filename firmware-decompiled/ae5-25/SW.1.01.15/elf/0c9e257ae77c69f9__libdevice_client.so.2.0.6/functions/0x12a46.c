// 功能：析构 sp 对象。
// 名称：~sp
// 地址：0x12a46
// 组件：libdevice_client.so.2.0.6
// 反编译器：Ghidra 12.2

/* android::sp<device::IDeviceManager>::~sp() */

sp<device::IDeviceManager> * __thiscall
android::sp<device::IDeviceManager>::~sp(sp<device::IDeviceManager> *this)

{
  int *piVar1;

  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return this;
}
