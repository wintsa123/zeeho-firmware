// 功能：析构 sp 对象。
// 名称：~sp
// 地址：0x15a98
// 组件：libnetwork_common.so.1.1.2
// 反编译器：Ghidra 12.2

/* android::sp<accessory::ServiceNotifyFactory>::~sp() */

sp<accessory::ServiceNotifyFactory> * __thiscall
android::sp<accessory::ServiceNotifyFactory>::~sp(sp<accessory::ServiceNotifyFactory> *this)

{
  int *piVar1;

  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return this;
}
