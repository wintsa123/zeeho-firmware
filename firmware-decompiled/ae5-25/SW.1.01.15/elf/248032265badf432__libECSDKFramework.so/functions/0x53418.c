// 功能：功能未能确认；可见对 ecLog、Json::Value::Value 的调用。
// 名称：getSEConfig[abi:cxx11]
// 地址：0x53418
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKAudioManagerImpl::getSEConfig[abi:cxx11]() */

void ECSDKFrameWork::ECSDKAudioManagerImpl::getSEConfig_abi_cxx11_(void)

{
  _Hashtable *in_r0;
  int iVar1;
  undefined4 uVar2;
  int in_r1;
  undefined4 uVar3;
  undefined4 uVar4;
  Value aVStack_30 [24];

  ecLog(0x10,2,&DAT_0007eac4,"[ECSDKAudioManagerImpl]:getSEConfig");
  Json::Value::Value(aVStack_30,0);
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(in_r1 + 0x88));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  if (*(char *)(in_r1 + 0xa0) == '\0') {
    ecLog(0x10,4,"ERROR","[ECSDKAudioManagerImpl]:getSEConfig no initialized");
    *(undefined4 *)(in_r0 + 8) = 0;
    *(undefined4 *)(in_r0 + 0xc) = 0;
    *(undefined4 *)(in_r0 + 0x14) = 0;
    *(undefined4 *)(in_r0 + 0x18) = 0;
    *(undefined4 *)(in_r0 + 0x10) = 0x3f800000;
    *(_Hashtable **)in_r0 = in_r0 + 0x18;
    *(undefined4 *)(in_r0 + 4) = 1;
  }
  else {
    uVar2 = *(undefined4 *)(in_r1 + 0x108);
    uVar3 = *(undefined4 *)(in_r1 + 0x10c);
    uVar4 = *(undefined4 *)(in_r1 + 0x104);
    *(undefined4 *)(in_r0 + 4) = *(undefined4 *)(in_r1 + 0xfc);
    *(undefined4 *)in_r0 = 0;
    *(undefined4 *)(in_r0 + 0xc) = uVar4;
    *(undefined4 *)(in_r0 + 8) = 0;
    *(undefined4 *)(in_r0 + 0x10) = uVar2;
    *(undefined4 *)(in_r0 + 0x14) = uVar3;
    *(undefined4 *)(in_r0 + 0x18) = 0;
    std::
    _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
    ::
    _M_assign<std::_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>::_M_assign(std::_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>const&)::_lambda(std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>,true>const*)_1_>
              (in_r0,(_lambda_std____detail___Hash_node<std::pair<std::__cxx11::string_const,std::__cxx11::string_>,true>_const___1_
                      *)(in_r1 + 0xf8));
  }
  pthread_mutex_unlock((pthread_mutex_t *)(in_r1 + 0x88));
  Json::Value::~Value(aVStack_30);
  return;
}
