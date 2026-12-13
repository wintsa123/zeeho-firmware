// 功能：析构 sp 对象。
// 名称：~sp
// 地址：0x15cb0
// 组件：libspwifi_manager.so.1.11.3
// 反编译器：Ghidra 12.2

/* android::sp<spnetwork::SPWifiEventListenerImpl>::~sp() */

sp<spnetwork::SPWifiEventListenerImpl> * __thiscall
android::sp<spnetwork::SPWifiEventListenerImpl>::~sp(sp<spnetwork::SPWifiEventListenerImpl> *this)

{
  int *piVar1;

  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return this;
}
