// 功能：ECContext：设置 PhoneInfo。
// 名称：setPhoneInfo
// 地址：0x11b718
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0011b746) */
/* CarbitECSDK::ECContext::setPhoneInfo(CarbitECSDK::ECContext::ECPhoneInfo&) */

void __thiscall CarbitECSDK::ECContext::setPhoneInfo(ECContext *this,ECPhoneInfo *param_1)

{
  int iVar1;

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)this);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  memcpy(this + 0x2944,param_1,0x48);
  pthread_mutex_unlock((pthread_mutex_t *)this);
  return;
}
