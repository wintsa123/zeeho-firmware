// 功能：StatisticsManager：读取 Info。
// 名称：getInfo
// 地址：0x193bec
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::StatisticsManager::getInfo(std::__cxx11::string const&) */

StatisticsManager * __thiscall
CarbitECSDK::StatisticsManager::getInfo(StatisticsManager *this,string *param_1)

{
  int iVar1;
  string asStack_28 [12];

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x18));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  getRet(asStack_28);
  toStr_abi_cxx11_((FuncRet *)this);
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x18));
  return this;
}
