// 功能：析构 sp 对象。
// 名称：~sp
// 地址：0x178fa
// 组件：libspwifi_manager.so.1.12.4
// 反编译器：Ghidra 12.2

/* android::sp<network::WifiManager>::~sp() */

sp<network::WifiManager> * __thiscall
android::sp<network::WifiManager>::~sp(sp<network::WifiManager> *this)

{
  int *piVar1;

  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0x28) + (int)piVar1));
  }
  return this;
}
