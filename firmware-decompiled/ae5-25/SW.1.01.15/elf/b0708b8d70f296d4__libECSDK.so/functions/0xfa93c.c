// 功能：实现 stop：清理、释放相关资源或注销对象；调用 CarbitECSDK::CtrlService::stop、ecLog、DataMemoryBarrier、std::condition_variable::notify_all、pthread_self，使用字符串 "INFO"，根据条件分支处理，读写参数对象字段。
// 名称：stop
// 地址：0xfa93c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::CtrlService::stop() */

void __thiscall CarbitECSDK::CtrlService::stop(CtrlService *this)

{
  pthread_t pVar1;
  thread *this_00;
  int *piVar2;

  ecLog(1,2,"INFO","[CtrlService]stop:begin");
  DataMemoryBarrier(0x1b);
  this[0x30] = (CtrlService)0x0;
  DataMemoryBarrier(0x1b);
  if (*(int *)(this + 0x2c) != 0) {
    ecLog(1,1,"DEBUG","[CtrlService]stop: stop heart thread");
    std::condition_variable::notify_all((condition_variable *)(this + 0x38));
    pVar1 = pthread_self();
    this_00 = *(thread **)(this + 0x2c);
    if (pVar1 == *(pthread_t *)this_00) {
      std::thread::detach(this_00);
    }
    else {
      std::thread::join(this_00);
    }
    piVar2 = *(int **)(this + 0x2c);
    if (piVar2 != (int *)0x0) {
      if (*piVar2 != 0) {
                    /* WARNING: Subroutine does not return */
        std::terminate();
      }
      operator_delete(piVar2);
    }
    *(undefined4 *)(this + 0x2c) = 0;
  }
  Service::stop((Service *)this);
  ecLog(1,1,"DEBUG","[CtrlService]stop:end");
  return;
}
