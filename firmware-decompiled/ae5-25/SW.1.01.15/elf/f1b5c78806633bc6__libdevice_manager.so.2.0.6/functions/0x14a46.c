// 功能：构造 sp 对象。
// 名称：sp
// 地址：0x14a46
// 组件：libdevice_manager.so.2.0.6
// 反编译器：Ghidra 12.2

/* android::sp<device::DeviceItf>::sp(android::sp<device::DeviceItf> const&) */

sp<device::DeviceItf> * __thiscall
android::sp<device::DeviceItf>::sp(sp<device::DeviceItf> *this,sp *param_1)

{
  int *piVar1;

  piVar1 = *(int **)param_1;
  *(int **)this = piVar1;
  if (piVar1 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return this;
}
