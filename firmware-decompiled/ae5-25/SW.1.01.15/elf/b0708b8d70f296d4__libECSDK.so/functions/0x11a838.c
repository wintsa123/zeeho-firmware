// 功能：ECContext：判断是否为 Launched。
// 名称：isLaunched
// 地址：0x11a838
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECContext::isLaunched() */

bool __thiscall CarbitECSDK::ECContext::isLaunched(ECContext *this)

{
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  return this[0x1aa] != (ECContext)0x0;
}
