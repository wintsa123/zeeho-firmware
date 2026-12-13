// 功能：析构 IBinder 对象。
// 名称：~IBinder
// 地址：0x292d0
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::IBinder::~IBinder() */

void __thiscall android::IBinder::~IBinder(IBinder *this)

{
  *(undefined4 *)this = 0x44d04;
  *(undefined4 *)(this + 4) = 0x44d60;
  return;
}
