// 功能：析构 BBinder 对象。
// 名称：~BBinder
// 地址：0x29430
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* virtual thunk to android::BBinder::~BBinder() */

void __thiscall android::BBinder::~BBinder(BBinder *this)

{
  ~BBinder(this + *(int *)(*(int *)this + -0xc));
  return;
}
