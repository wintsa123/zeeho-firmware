// 功能：sp：执行赋值操作。
// 名称：operator=
// 地址：0x13032
// 组件：libvolume_client.so.2.4.1
// 反编译器：Ghidra 12.2

/* android::sp<volume::VolumeManagerNotifierProxy>::TEMPNAMEPLACEHOLDERVALUE(volume::VolumeManagerNotifierProxy*)
    */

sp<volume::VolumeManagerNotifierProxy> * __thiscall
android::sp<volume::VolumeManagerNotifierProxy>::operator=
          (sp<volume::VolumeManagerNotifierProxy> *this,VolumeManagerNotifierProxy *param_1)

{
  int *piVar1;

  if (param_1 != (VolumeManagerNotifierProxy *)0x0) {
    android::RefBase::incStrong(param_1 + *(int *)(*(int *)param_1 + -0xc));
  }
  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  *(VolumeManagerNotifierProxy **)this = param_1;
  return this;
}
