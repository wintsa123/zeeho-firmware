// 功能：功能未能确认；可见对 std::__throw_system_error、DataMemoryBarrier 的调用。
// 名称：uninitTransport
// 地址：0x11b684
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0011b6b4) */
/* CarbitECSDK::ECContext::uninitTransport() */

void __thiscall CarbitECSDK::ECContext::uninitTransport(ECContext *this)

{
  int iVar1;

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)this);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  this[0x1ac] = (ECContext)0x0;
  DataMemoryBarrier(0x1b);
  this[0x189] = (ECContext)0x0;
  DataMemoryBarrier(0x1b);
  pthread_mutex_unlock((pthread_mutex_t *)this);
  return;
}
