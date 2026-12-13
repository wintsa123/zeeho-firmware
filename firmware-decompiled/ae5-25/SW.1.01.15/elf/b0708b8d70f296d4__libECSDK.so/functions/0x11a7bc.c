// 功能：ECContext：读取 GlobalLoop。
// 名称：getGlobalLoop
// 地址：0x11a7bc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECContext::getGlobalLoop() */

bool __thiscall CarbitECSDK::ECContext::getGlobalLoop(ECContext *this)

{
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  return this[0x188] != (ECContext)0x0;
}
