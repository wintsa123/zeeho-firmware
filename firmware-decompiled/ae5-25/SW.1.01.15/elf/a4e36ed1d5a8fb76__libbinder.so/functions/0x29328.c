// 功能：析构 IBinder 对象。
// 名称：~IBinder
// 地址：0x29328
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* virtual thunk to android::IBinder::~IBinder() */

void __thiscall android::IBinder::~IBinder(IBinder *this)

{
  ~IBinder(this + *(int *)(*(int *)this + -0xc));
  return;
}
