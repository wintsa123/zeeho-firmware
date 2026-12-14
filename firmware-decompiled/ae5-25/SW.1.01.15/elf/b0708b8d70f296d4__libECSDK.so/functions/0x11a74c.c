// 功能：实现 getPhoneAppPackage[abi:cxx11]：查询、读取或获取所需数据；调用 block、CarbitECSDK::ECContext::getPhoneAppPackage_abi_cxx11_、pthread_mutex_lock、std::__throw_system_error、pthread_mutex_unlock，根据条件分支处理，返回处理结果。
// 名称：getPhoneAppPackage[abi:cxx11]
// 地址：0x11a74c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0011a76e) */
/* CarbitECSDK::ECContext::getPhoneAppPackage[abi:cxx11]() */

ECContext * __thiscall CarbitECSDK::ECContext::getPhoneAppPackage_abi_cxx11_(ECContext *this)

{
  int iVar1;

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)this);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  pthread_mutex_unlock((pthread_mutex_t *)this);
  return this + 0x13c;
}
