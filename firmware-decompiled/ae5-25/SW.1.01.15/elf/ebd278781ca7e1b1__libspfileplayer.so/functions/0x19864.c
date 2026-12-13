// 功能：将调用转交给 threadLoop，不传入参数。
// 名称：threadLoop
// 地址：0x19864
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* virtual thunk to spfileplayer::FPCallbackThread::threadLoop() */

void __thiscall spfileplayer::FPCallbackThread::threadLoop(FPCallbackThread *this)

{
  threadLoop();
  return;
}
