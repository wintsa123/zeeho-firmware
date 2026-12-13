// 功能：析构 sp 对象。
// 名称：~sp
// 地址：0x208fc
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* android::sp<dispctrl::DispControl>::~sp() */

sp<dispctrl::DispControl> * __thiscall
android::sp<dispctrl::DispControl>::~sp(sp<dispctrl::DispControl> *this)

{
  int *piVar1;

  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return this;
}
