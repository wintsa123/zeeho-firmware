// 功能：C2PService：启动 Heartbeat。
// 名称：startHeartbeat
// 地址：0xfdaa0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::C2PService::startHeartbeat() */

undefined4 __thiscall CarbitECSDK::C2PService::startHeartbeat(C2PService *this)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *local_1c [2];

  if (*(int *)(this + 0x74) == 0) {
    DataMemoryBarrier(0x1b);
    this[0x58] = (C2PService)0x1;
    DataMemoryBarrier(0x1b);
    puVar1 = operator_new(4);
    *puVar1 = 0;
    local_1c[0] = operator_new(0xc);
    local_1c[0][1] = (int)this;
    *local_1c[0] = (int)&PTR___State_impl_003223a0;
    local_1c[0][2] = (int)heartBeatLoop;
    std::thread::_M_start_thread(puVar1,local_1c,pthread_create);
    if (local_1c[0] != (int *)0x0) {
      (**(code **)(*local_1c[0] + 4))();
    }
    uVar2 = 0;
    *(undefined4 **)(this + 0x74) = puVar1;
  }
  else {
    ecLog(1,4,"ERROR","[C2PService]startHeartbeat: heartbeat thread is already running");
    uVar2 = 0xfffffffd;
  }
  return uVar2;
}
