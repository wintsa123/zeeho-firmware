// 功能：功能未能确认；可见对 ecLog、std::__throw_system_error 的调用。
// 名称：configSEParam
// 地址：0x538e0
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKAudioManagerImpl::configSEParam(std::__cxx11::string const&,
   std::__cxx11::string const&) */

undefined4 __thiscall
ECSDKFrameWork::ECSDKAudioManagerImpl::configSEParam
          (ECSDKAudioManagerImpl *this,string *param_1,string *param_2)

{
  int iVar1;
  string *psVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  uVar4 = *(undefined4 *)param_2;
  uVar3 = *(undefined4 *)param_1;
  ecLog(0x10,2,&DAT_0007eac4,"[ECSDKAudioManagerImpl]:configSEParam key = %s, value = %s",uVar3,
        uVar4);
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x88));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  if (this[0xa0] == (ECSDKAudioManagerImpl)0x0) {
    ecLog(0x10,4,"ERROR","[ECSDKAudioManagerImpl]:configSEParam no initialized",uVar3,uVar4);
    uVar3 = 0xffffffff;
  }
  else {
    psVar2 = (string *)
             std::__detail::
             _Map_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>
             ::operator[]((string *)(this + 0xf8));
    std::__cxx11::string::_M_assign(psVar2);
    uVar3 = 0;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x88));
  return uVar3;
}
