// 功能：析构 BnInterface 对象。
// 名称：~BnInterface
// 地址：0x20a28
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* virtual thunk to android::BnInterface<dispctrl::IDispControl>::~BnInterface() */

void __thiscall
android::BnInterface<dispctrl::IDispControl>::~BnInterface
          (BnInterface<dispctrl::IDispControl> *this)

{
  ~BnInterface(this + *(int *)(*(int *)this + -0xc));
  return;
}
