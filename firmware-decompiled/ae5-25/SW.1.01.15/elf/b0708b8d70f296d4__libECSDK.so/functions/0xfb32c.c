// 功能：功能未能确认；可见对 DataMemoryBarrier、notifySendNext 的调用。
// 名称：pause
// 地址：0xfb32c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::DataService::pause() */

undefined4 __thiscall CarbitECSDK::DataService::pause(DataService *this)

{
  DataMemoryBarrier(0x1b);
  this[0x39] = (DataService)0x1;
  DataMemoryBarrier(0x1b);
  if (this[300] != (DataService)0x0) {
    notifySendNext(this);
  }
  return 0;
}
