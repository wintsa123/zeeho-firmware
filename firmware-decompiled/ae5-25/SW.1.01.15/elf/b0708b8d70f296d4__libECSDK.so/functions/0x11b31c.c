// 功能：ECContext：设置 PhoneAppPackage。
// 名称：setPhoneAppPackage
// 地址：0x11b31c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0011b348) */
/* CarbitECSDK::ECContext::setPhoneAppPackage(std::__cxx11::string const&) */

void __thiscall CarbitECSDK::ECContext::setPhoneAppPackage(ECContext *this,string *param_1)

{
  int iVar1;

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)this);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  std::__cxx11::string::_M_assign((string *)(this + 0x13c),param_1);
  pthread_mutex_unlock((pthread_mutex_t *)this);
  return;
}
