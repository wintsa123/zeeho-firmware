// 功能：析构 BpBinder 对象。
// 名称：~BpBinder
// 地址：0x29df0
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* virtual thunk to android::BpBinder::~BpBinder() */

void __thiscall android::BpBinder::~BpBinder(BpBinder *this)

{
  ~BpBinder(this + *(int *)(*(int *)this + -0xc));
  return;
}
