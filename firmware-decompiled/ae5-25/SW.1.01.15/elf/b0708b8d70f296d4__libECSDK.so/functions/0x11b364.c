// 功能：ECContext：设置 PhoneAppVersionCode。
// 名称：setPhoneAppVersionCode
// 地址：0x11b364
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0011b388) */
/* CarbitECSDK::ECContext::setPhoneAppVersionCode(unsigned int) */

void __thiscall CarbitECSDK::ECContext::setPhoneAppVersionCode(ECContext *this,uint param_1)

{
  int iVar1;

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)this);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  *(uint *)(this + 0x154) = param_1;
  pthread_mutex_unlock((pthread_mutex_t *)this);
  return;
}
