// 功能：析构 Autolock 对象。
// 名称：~Autolock
// 地址：0x14632
// 组件：mm_daemon
// 反编译器：Ghidra 12.2

/* android::Mutex::Autolock::~Autolock() */

Autolock * __thiscall android::Mutex::Autolock::~Autolock(Autolock *this)

{
  FUN_000146a0(*(undefined4 *)this);
  return this;
}
