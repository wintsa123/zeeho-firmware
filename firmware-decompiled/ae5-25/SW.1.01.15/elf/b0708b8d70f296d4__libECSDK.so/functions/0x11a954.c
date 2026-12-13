// 功能：ECContext：读取 Authentication。
// 名称：getAuthentication
// 地址：0x11a954
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0011a976) */
/* CarbitECSDK::ECContext::getAuthentication() */

ECContext * __thiscall CarbitECSDK::ECContext::getAuthentication(ECContext *this)

{
  int iVar1;

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)this);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  pthread_mutex_unlock((pthread_mutex_t *)this);
  return this + 0x1b0;
}
