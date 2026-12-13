// 功能：NetworkOTA：设置 CurlTimeout。
// 名称：setCurlTimeout
// 地址：0x133d28
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::NetworkOTA::setCurlTimeout(int) */

void __thiscall CarbitECSDK::NetworkOTA::setCurlTimeout(NetworkOTA *this,int param_1)

{
  pthread_mutex_t *__mutex;
  int iVar1;

  __mutex = (pthread_mutex_t *)(this + 0x20);
  iVar1 = pthread_mutex_lock(__mutex);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  if (this[0x1c] == (NetworkOTA)0x0) {
    param_1 = 1;
  }
  if (*(int *)(this + 0x18) != 0) {
    FUN_001a0f84(*(int *)(this + 0x18),0xd,param_1);
  }
  if (__mutex == (pthread_mutex_t *)0x0) {
    return;
  }
  pthread_mutex_unlock(__mutex);
  return;
}
