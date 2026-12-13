// 功能：调用 DataMemoryBarrier 执行内存屏障。
// 名称：reset
// 地址：0x185e54
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECLoop::reset() */

void __thiscall CarbitECSDK::ECLoop::reset(ECLoop *this)

{
  DataMemoryBarrier(0x1b);
  *(undefined4 *)(this + 8) = 0;
  DataMemoryBarrier(0x1b);
  return;
}
