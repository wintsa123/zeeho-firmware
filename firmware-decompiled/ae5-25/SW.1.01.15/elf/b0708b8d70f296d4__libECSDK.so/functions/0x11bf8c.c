// 功能：ECContext：判断是否为 SupportH264IFrame。
// 名称：isSupportH264IFrame
// 地址：0x11bf8c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0011bfb0) */
/* CarbitECSDK::ECContext::isSupportH264IFrame() */

ECContext __thiscall CarbitECSDK::ECContext::isSupportH264IFrame(ECContext *this)

{
  ECContext EVar1;
  int iVar2;

  iVar2 = pthread_mutex_lock((pthread_mutex_t *)this);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  EVar1 = this[0x29dc];
  pthread_mutex_unlock((pthread_mutex_t *)this);
  return EVar1;
}
