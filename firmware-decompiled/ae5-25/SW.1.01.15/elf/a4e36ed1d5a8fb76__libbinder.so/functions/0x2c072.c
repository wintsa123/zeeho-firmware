// 功能：功能未能确认；可见对 IPCThreadState::self、IPCThreadState::joinThreadPool 的调用。
// 名称：threadLoop
// 地址：0x2c072
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::PoolThread::threadLoop() */

undefined4 __thiscall android::PoolThread::threadLoop(PoolThread *this)

{
  IPCThreadState *this_00;

  this_00 = (IPCThreadState *)IPCThreadState::self();
  IPCThreadState::joinThreadPool(this_00,(bool)this[100]);
  return 0;
}
