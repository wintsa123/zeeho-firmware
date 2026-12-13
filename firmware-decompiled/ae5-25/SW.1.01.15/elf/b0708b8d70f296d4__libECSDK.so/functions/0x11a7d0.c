// 功能：ECContext：读取 TransportLoop。
// 名称：getTransportLoop
// 地址：0x11a7d0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECContext::getTransportLoop() */

bool __thiscall CarbitECSDK::ECContext::getTransportLoop(ECContext *this)

{
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  if (this[0x188] == (ECContext)0x0) {
    return false;
  }
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  return this[0x189] != (ECContext)0x0;
}
