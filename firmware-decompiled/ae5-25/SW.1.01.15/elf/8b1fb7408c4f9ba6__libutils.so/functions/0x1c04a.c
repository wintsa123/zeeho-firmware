// 功能：功能未能确认；可见对 systemTime 的调用。
// 名称：elapsedTime
// 地址：0x1c04a
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::StopWatch::elapsedTime() const */

longlong __thiscall android::StopWatch::elapsedTime(StopWatch *this)

{
  longlong lVar1;

  lVar1 = systemTime(*(undefined4 *)(this + 4));
  return lVar1 - *(longlong *)(this + 0x10);
}
