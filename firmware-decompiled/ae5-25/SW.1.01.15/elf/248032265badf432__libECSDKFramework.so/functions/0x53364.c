// 功能：析构 ECSDKAudioManagerImpl 对象。
// 名称：~ECSDKAudioManagerImpl
// 地址：0x53364
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKAudioManagerImpl::~ECSDKAudioManagerImpl() */

ECSDKAudioManagerImpl * __thiscall
ECSDKFrameWork::ECSDKAudioManagerImpl::~ECSDKAudioManagerImpl(ECSDKAudioManagerImpl *this)

{
  ECAudioPlayManage *this_00;

  *(undefined ***)(this + 8) = &PTR__ECSDKAudioManagerImpl_000a1db4;
  *(undefined ***)this = &PTR_initialize_000a1d4c;
  ecLog(0x10,1,"DEBUG","[ECSDKAudioManagerImpl]:~ECSDKAudioManagerImpl_begin");
  release(this);
  this_00 = *(ECAudioPlayManage **)(this + 0xf4);
  if (this_00 != (ECAudioPlayManage *)0x0) {
    ECAudioPlayManage::~ECAudioPlayManage(this_00);
    operator_delete(this_00);
  }
  *(undefined4 *)(this + 0xf4) = 0;
  ecLog(0x10,1,"DEBUG","[ECSDKAudioManagerImpl]:~ECSDKAudioManagerImpl_end");
  std::
  _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
  ::~_Hashtable((_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                 *)(this + 0xf8));
  std::condition_variable::~condition_variable((condition_variable *)(this + 0xc0));
  ECAsyncEventBase::~ECAsyncEventBase((ECAsyncEventBase *)(this + 8));
  ECSDKAudioManager::~ECSDKAudioManager((ECSDKAudioManager *)this);
  return this;
}
