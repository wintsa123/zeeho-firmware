// 功能：析构 sp 对象。
// 名称：~sp
// 地址：0x1d5f2
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* android::sp<volume::VolumeManagerNotifierProxy>::~sp() */

sp<volume::VolumeManagerNotifierProxy> * __thiscall
android::sp<volume::VolumeManagerNotifierProxy>::~sp(sp<volume::VolumeManagerNotifierProxy> *this)

{
  int *piVar1;

  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return this;
}
