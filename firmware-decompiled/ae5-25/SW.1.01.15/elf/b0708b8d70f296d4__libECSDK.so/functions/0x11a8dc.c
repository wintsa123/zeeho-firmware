// 功能：ECContext：读取 SocketTimeoutPeriod。
// 名称：getSocketTimeoutPeriod
// 地址：0x11a8dc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0011a900) */
/* CarbitECSDK::ECContext::getSocketTimeoutPeriod() */

undefined4 __thiscall CarbitECSDK::ECContext::getSocketTimeoutPeriod(ECContext *this)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)this);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  uVar2 = *(undefined4 *)(this + 0x26e8);
  pthread_mutex_unlock((pthread_mutex_t *)this);
  return uVar2;
}
