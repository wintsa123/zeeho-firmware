// 功能：功能未能确认；可见对 talkWithDriver 的调用。
// 名称：flushCommands
// 地址：0x2d35c
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::IPCThreadState::flushCommands() */

void __thiscall android::IPCThreadState::flushCommands(IPCThreadState *this)

{
  if (*(int *)(*(int *)this + 4) < 1) {
    return;
  }
  talkWithDriver(this,false);
  return;
}
