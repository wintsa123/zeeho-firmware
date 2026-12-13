// 功能：功能未能确认；可见对 ecLog、DataMemoryBarrier 的调用。
// 名称：stop
// 地址：0x1096c4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::C2PService::stop() */

void __thiscall CarbitECSDK::C2PService::stop(C2PService *this)

{
  pthread_t pVar1;
  thread *this_00;
  int *piVar2;

  ecLog(1,2,"INFO","[C2PService]stop: begin");
  DataMemoryBarrier(0x1b);
  this[0x58] = (C2PService)0x0;
  DataMemoryBarrier(0x1b);
  if (*(int *)(this + 0x74) != 0) {
    std::condition_variable::notify_all((condition_variable *)(this + 0x88));
    pVar1 = pthread_self();
    this_00 = *(thread **)(this + 0x74);
    if (pVar1 == *(pthread_t *)this_00) {
      std::thread::detach(this_00);
    }
    else {
      std::thread::join(this_00);
    }
    ecLog(1,2,"INFO","[C2PService]stop: join mHeartBeatThread=%p",*(undefined4 *)(this + 0x74));
    piVar2 = *(int **)(this + 0x74);
    if (piVar2 != (int *)0x0) {
      if (*piVar2 != 0) {
                    /* WARNING: Subroutine does not return */
        std::terminate();
      }
      operator_delete(piVar2);
    }
    *(undefined4 *)(this + 0x74) = 0;
  }
  Service::stop((Service *)this);
  *(undefined4 *)(this + 0x78) = 0;
  ecLog(1,2,"INFO","[C2PService]stop end");
  return;
}
