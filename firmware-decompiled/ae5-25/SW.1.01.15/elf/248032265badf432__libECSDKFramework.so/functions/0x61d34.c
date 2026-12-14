// 功能：ECSDKFrameworkImpl::stop，停止事件线程并释放底层 SDK 与连接状态。
// 名称：stop
// 地址：0x61d34
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00061e24) */
/* ECSDKFrameWork::ECSDKFrameworkImpl::stop() */

void __thiscall ECSDKFrameWork::ECSDKFrameworkImpl::stop(ECSDKFrameworkImpl *this)

{
  int iVar1;

  ecLog(0x10,1,"DEBUG","[ECSDKFrameworkImpl]:stop_begin");
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x100));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  if (this[0x118] == (ECSDKFrameworkImpl)0x0) {
    ecLog(0x10,4,"ERROR","[ECSDKFrameworkImpl]:stop_no initialize");
  }
  else if (this[0x119] == (ECSDKFrameworkImpl)0x0) {
    ecLog(0x10,3,&DAT_0007d1e0,"[ECSDKFrameworkImpl]:start no start");
  }
  else {
    (**(code **)(*(int *)(this + 8) + 0xc))(this + 8,1);
    closeTransport(this);
    ECSDKRelease();
    ecLog(0x10,1,"DEBUG","[ECSDKFrameworkImpl]:stop_begin 3");
    usleep(200000);
    DataMemoryBarrier(0x1b);
    this[0x88] = (ECSDKFrameworkImpl)0x0;
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    this[0x89] = (ECSDKFrameworkImpl)0x0;
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    this[0x8a] = (ECSDKFrameworkImpl)0x0;
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    this[0x8b] = (ECSDKFrameworkImpl)0x0;
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    this[0x8c] = (ECSDKFrameworkImpl)0x0;
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    this[0x8f] = (ECSDKFrameworkImpl)0x0;
    DataMemoryBarrier(0x1b);
    this[0x119] = (ECSDKFrameworkImpl)0x0;
    ecLog(0x10,1,"DEBUG","[ECSDKFrameworkImpl]:stop_end");
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x100));
  return;
}
