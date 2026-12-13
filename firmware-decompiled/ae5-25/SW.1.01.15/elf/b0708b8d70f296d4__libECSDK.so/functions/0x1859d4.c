// 功能：功能未能确认；可见对 ecLog 的调用。
// 名称：loopEvent
// 地址：0x1859d4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECLoop::loopEvent() */

undefined4 __thiscall CarbitECSDK::ECLoop::loopEvent(ECLoop *this)

{
  ecLog(1,4,"ERROR","%s LoopEvent wasn\'t overwritten. Probably subclass construction failed!",
        *(undefined4 *)(this + 0xc));
  return 0xffffffff;
}
