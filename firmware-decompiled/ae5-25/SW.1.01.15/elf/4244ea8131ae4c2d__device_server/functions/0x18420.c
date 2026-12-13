// 功能：析构 sp 对象。
// 名称：~sp
// 地址：0x18420
// 组件：device_server
// 反编译器：Ghidra 12.2

/* android::sp<volume::VolumeManagerImplItf>::~sp() */

sp<volume::VolumeManagerImplItf> * __thiscall
android::sp<volume::VolumeManagerImplItf>::~sp(sp<volume::VolumeManagerImplItf> *this)

{
  int *piVar1;

  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return this;
}
