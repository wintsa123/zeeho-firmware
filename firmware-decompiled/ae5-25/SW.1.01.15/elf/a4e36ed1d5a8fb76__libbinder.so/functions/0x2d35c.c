// 功能：实现 flushCommands：复制、移动或整理数据；调用 android::IPCThreadState::flushCommands、talkWithDriver，根据条件分支处理，返回处理结果。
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
