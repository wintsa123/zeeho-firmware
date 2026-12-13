// 功能：功能未能确认；可见对 ecLog、DataMemoryBarrier 的调用。
// 名称：pause
// 地址：0xf6c64
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::Mirror::pause() */

undefined4 __thiscall CarbitECSDK::Mirror::pause(Mirror *this)

{
  undefined4 uVar1;
  DataService *this_00;

  this_00 = *(DataService **)(this + 8);
  if (this_00 == (DataService *)0x0) {
    uVar1 = (**(code **)(*(int *)this + 0x24))();
    ecLog(1,4,"ERROR","[%s]pause: mirror not started yet",uVar1);
    return 0xffffffff;
  }
  this[0x1a4] = (Mirror)0x1;
  DataMemoryBarrier(0x1b);
  this_00[0x39] = (DataService)0x1;
  DataMemoryBarrier(0x1b);
  if (this_00[300] != (DataService)0x0) {
    DataService::notifySendNext(this_00);
  }
  return 0;
}
