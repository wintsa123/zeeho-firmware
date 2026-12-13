// 功能：析构 sp 对象。
// 名称：~sp
// 地址：0x2b88c
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* android::sp<android::IBinder::DeathRecipient>::~sp() */

sp<android::IBinder::DeathRecipient> * __thiscall
android::sp<android::IBinder::DeathRecipient>::~sp(sp<android::IBinder::DeathRecipient> *this)

{
  int *piVar1;

  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return this;
}
