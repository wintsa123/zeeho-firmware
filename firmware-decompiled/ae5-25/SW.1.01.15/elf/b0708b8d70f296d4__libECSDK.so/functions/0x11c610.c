// 功能：ECContext：设置 PhoneSupportEnc。
// 名称：setPhoneSupportEnc
// 地址：0x11c610
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0011c636) */
/* CarbitECSDK::ECContext::setPhoneSupportEnc(bool) */

void __thiscall CarbitECSDK::ECContext::setPhoneSupportEnc(ECContext *this,bool param_1)

{
  int iVar1;

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)this);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  this[0x2a78] = (ECContext)param_1;
  pthread_mutex_unlock((pthread_mutex_t *)this);
  return;
}
