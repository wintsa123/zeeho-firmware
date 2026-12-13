// 功能：调用 DataMemoryBarrier 执行内存屏障。
// 名称：interruptConnect
// 地址：0x61e78
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKFrameworkImpl::interruptConnect() */

void __thiscall ECSDKFrameWork::ECSDKFrameworkImpl::interruptConnect(ECSDKFrameworkImpl *this)

{
  DataMemoryBarrier(0x1b);
  this[0x8c] = (ECSDKFrameworkImpl)0x1;
  DataMemoryBarrier(0x1b);
  closeTransport(this);
  return;
}
