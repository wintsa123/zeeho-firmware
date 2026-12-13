// 功能：析构 SPDispControlImpl 对象。
// 名称：~SPDispControlImpl
// 地址：0x1533c
// 组件：libdispap.so
// 反编译器：Ghidra 12.2

/* dispctrl::SPDispControlImpl::~SPDispControlImpl() */

SPDispControlImpl * __thiscall
dispctrl::SPDispControlImpl::~SPDispControlImpl(SPDispControlImpl *this)

{
  int *piVar1;

  *(undefined ***)this = &PTR__SPDispControlImpl_00026d30;
  piVar1 = *(int **)(this + 4);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  *(undefined4 *)(this + 4) = 0;
  android::sp<dispctrl::IDispControl>::~sp((sp<dispctrl::IDispControl> *)(this + 4));
  return this;
}
