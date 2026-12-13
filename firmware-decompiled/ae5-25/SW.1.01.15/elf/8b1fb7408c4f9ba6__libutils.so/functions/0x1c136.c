// 功能：功能未能确认；可见对 systemTime 的调用。
// 名称：reset
// 地址：0x1c136
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::StopWatch::reset() */

void __thiscall android::StopWatch::reset(StopWatch *this)

{
  undefined8 uVar1;

  *(undefined4 *)(this + 0x98) = 0;
  uVar1 = systemTime(*(undefined4 *)(this + 4));
  *(undefined8 *)(this + 0x10) = uVar1;
  return;
}
