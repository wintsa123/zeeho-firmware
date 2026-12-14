// 功能：实现 getWifiPhoneIp[abi:cxx11]：查询、读取或获取所需数据；调用 block、CarbitECSDK::ECContext::getWifiPhoneIp_abi_cxx11_、pthread_mutex_lock、std::__throw_system_error、pthread_mutex_unlock，根据条件分支处理，返回处理结果。
// 名称：getWifiPhoneIp[abi:cxx11]
// 地址：0x11a588
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0011a5b2) */
/* CarbitECSDK::ECContext::getWifiPhoneIp[abi:cxx11](CarbitECSDK::ECTransportType&) */

ECContext * __thiscall
CarbitECSDK::ECContext::getWifiPhoneIp_abi_cxx11_(ECContext *this,ECTransportType *param_1)

{
  int iVar1;

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)this);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  *(undefined4 *)param_1 = *(undefined4 *)(this + 0x2a18);
  pthread_mutex_unlock((pthread_mutex_t *)this);
  return this + 0x4c;
}
