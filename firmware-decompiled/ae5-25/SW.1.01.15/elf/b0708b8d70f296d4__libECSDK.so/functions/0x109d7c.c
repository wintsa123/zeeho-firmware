// 功能：功能未能确认；可见对 pthread_self、std::thread::detach 的调用。
// 名称：releaseThread
// 地址：0x109d7c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::P2CService::releaseThread(std::thread*) */

void __thiscall CarbitECSDK::P2CService::releaseThread(P2CService *this,thread *param_1)

{
  pthread_t pVar1;

  pVar1 = pthread_self();
  if (pVar1 == *(pthread_t *)param_1) {
    std::thread::detach(param_1);
  }
  else {
    std::thread::join(param_1);
  }
  if (*(int *)param_1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::terminate();
  }
  operator_delete(param_1);
  return;
}
