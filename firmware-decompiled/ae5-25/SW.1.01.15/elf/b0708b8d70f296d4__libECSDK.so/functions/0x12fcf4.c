// 功能：实现 postLicenseEvent：设置、写入或发送数据；调用 block、CarbitECSDK::LicenseManager::postLicenseEvent、ecLog、pthread_mutex_lock、std::__throw_system_error，使用字符串 "INFO"，根据条件分支处理，读写参数对象字段。
// 名称：postLicenseEvent
// 地址：0x12fcf4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0012fd6c) */
/* CarbitECSDK::LicenseManager::postLicenseEvent(std::__cxx11::string const&,
   std::shared_ptr<CarbitECSDK::AEvent> const&) */

void CarbitECSDK::LicenseManager::postLicenseEvent(string *param_1,shared_ptr *param_2)

{
  undefined4 this;
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint extraout_r1;

  ecLog(1,2,"INFO","[LicenseManager]postLicenseEvent sn = %s",*(undefined4 *)param_1);
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)mLicenseManagerMutex);
  this = mLicenseManagerSnChannel_abi_cxx11_._0_4_;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  uVar2 = std::_Hash_bytes(*(void **)param_1,*(uint *)(param_1 + 4),0xc70f6907);
  __aeabi_uidivmod(uVar2,*(undefined4 *)(this + 4));
  piVar3 = (int *)std::
                  _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::allocator<std::pair<std::__cxx11::string_const,int>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                  ::_M_find_before_node
                            ((_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::allocator<std::pair<std::__cxx11::string_const,int>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                              *)this,extraout_r1,param_1,uVar2);
  if ((piVar3 == (int *)0x0) || (*piVar3 == 0)) {
    ecLog(1,4,"ERROR","[LicenseManager]postLicenseEvent sn = %s, no match sn",*(undefined4 *)param_1
         );
  }
  else {
    piVar3 = (int *)std::__detail::
                    _Map_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::allocator<std::pair<std::__cxx11::string_const,int>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>
                    ::operator[]((_Map_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::allocator<std::pair<std::__cxx11::string_const,int>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>
                                  *)mLicenseManagerSnChannel_abi_cxx11_._0_4_,param_1);
    postLicenseEvent(piVar3,param_2);
  }
  pthread_mutex_unlock((pthread_mutex_t *)mLicenseManagerMutex);
  return;
}
