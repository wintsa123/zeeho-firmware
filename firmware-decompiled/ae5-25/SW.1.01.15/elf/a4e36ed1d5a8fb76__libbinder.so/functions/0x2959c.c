// 功能：析构 BpRefBase 对象。
// 名称：~BpRefBase
// 地址：0x2959c
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* virtual thunk to android::BpRefBase::~BpRefBase() */

void __thiscall android::BpRefBase::~BpRefBase(BpRefBase *this)

{
  ~BpRefBase(this + *(int *)(*(int *)this + -0xc));
  return;
}
