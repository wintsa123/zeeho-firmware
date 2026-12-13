// 功能：P2CService：检查 AudioStop。
// 名称：checkAudioStop
// 地址：0x109ec4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::P2CService::checkAudioStop(int) */

void __thiscall CarbitECSDK::P2CService::checkAudioStop(P2CService *this,int param_1)

{
  switch(param_1) {
  case 1:
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    if (this[0x294] == (P2CService)0x0) {
      ecLog(1,4,"ERROR","[P2CService]checkAudioStop:TTS, no start before stop");
    }
    DataMemoryBarrier(0x1b);
    this[0x294] = (P2CService)0x0;
    DataMemoryBarrier(0x1b);
    return;
  case 2:
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    if (this[0x295] == (P2CService)0x0) {
      ecLog(1,4,"ERROR","[P2CService]checkAudioStop:VR, no start before stop");
    }
    DataMemoryBarrier(0x1b);
    this[0x295] = (P2CService)0x0;
    DataMemoryBarrier(0x1b);
    return;
  case 3:
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    if (this[0x296] == (P2CService)0x0) {
      ecLog(1,4,"ERROR","[P2CService]checkAudioStop:Talkie, no start before stop");
    }
    DataMemoryBarrier(0x1b);
    this[0x296] = (P2CService)0x0;
    DataMemoryBarrier(0x1b);
    return;
  case 4:
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    if (this[0x297] == (P2CService)0x0) {
      ecLog(1,4,"ERROR","[P2CService]checkAudioStop:Music, no start before stop");
    }
    DataMemoryBarrier(0x1b);
    this[0x297] = (P2CService)0x0;
    DataMemoryBarrier(0x1b);
  }
  return;
}
