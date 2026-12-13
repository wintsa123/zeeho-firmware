// 功能：sp：执行赋值操作。
// 名称：operator=
// 地址：0x14b8c
// 组件：libdevice_manager.so.2.0.6
// 反编译器：Ghidra 12.2

/* android::sp<device::DeviceManager>::TEMPNAMEPLACEHOLDERVALUE(device::DeviceManager*) */

sp<device::DeviceManager> * __thiscall
android::sp<device::DeviceManager>::operator=
          (sp<device::DeviceManager> *this,DeviceManager *param_1)

{
  int *piVar1;

  if (param_1 != (DeviceManager *)0x0) {
    android::RefBase::incStrong(param_1 + *(int *)(*(int *)param_1 + -0xc));
  }
  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  *(DeviceManager **)this = param_1;
  return this;
}
