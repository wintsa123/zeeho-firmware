// 功能：ECSDKFrameworkImpl::configTransportInfo，把传输类型与参数写入全局上下文。
// 名称：configTransportInfo
// 地址：0x5de7c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKFrameworkImpl::configTransportInfo(int, int) */

undefined4 __thiscall
ECSDKFrameWork::ECSDKFrameworkImpl::configTransportInfo
          (ECSDKFrameworkImpl *this,int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x100));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  if (this[0x118] == (ECSDKFrameworkImpl)0x0) {
    ecLog(0x10,3,&DAT_0007d1e0,"[ECSDKFrameworkImpl]:no initialized");
    uVar2 = 0xffffffff;
  }
  else {
    DataMemoryBarrier(0x1b);
    if ((-1 < (int)((uint)(byte)ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                                instance << 0x1f)) &&
       (iVar1 = __cxa_guard_acquire(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                                     instance), iVar1 != 0)) {
      ECSDKFrameContext::ECSDKFrameContext
                ((ECSDKFrameContext *)
                 ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
      __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
      __aeabi_atexit(ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                     ECSDKFrameContext::~ECSDKFrameContext,&DAT_000a3e68);
    }
    ECSDKFrameContext::addTransportInfo
              ((ECSDKFrameContext *)
               ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,param_1,
               param_2);
    uVar2 = 0;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x100));
  return uVar2;
}
