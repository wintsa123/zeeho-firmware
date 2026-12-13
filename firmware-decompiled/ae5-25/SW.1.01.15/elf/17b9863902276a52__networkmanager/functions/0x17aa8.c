// 功能：析构 sp 对象。
// 名称：~sp
// 地址：0x17aa8
// 组件：networkmanager
// 反编译器：Ghidra 12.2

/* android::sp<accessory::ServiceProtocol>::~sp() */

sp<accessory::ServiceProtocol> * __thiscall
android::sp<accessory::ServiceProtocol>::~sp(sp<accessory::ServiceProtocol> *this)

{
  int *piVar1;

  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return this;
}
