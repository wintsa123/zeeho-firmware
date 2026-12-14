// 功能：ECSDKFrameworkImpl::ECSDKInitialize，用回调初始化底层 SDK 并注册音频回调。
// 名称：ECSDKInitialize
// 地址：0x5eef0
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKFrameworkImpl::ECSDKInitialize() */

void __thiscall ECSDKFrameWork::ECSDKFrameworkImpl::ECSDKInitialize(ECSDKFrameworkImpl *this)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
  a_Stack_3c [8];
  int local_34;

  if (*(int *)(this + 0xf4) == 0) {
    ecLog(0x10,4,"ERROR","[ECSDKFrameworkImpl]:initialize_no  ECCallback, can\'t initialize sdk");
    return;
  }
  piVar1 = (int *)CarbitECSDK::ECSDK::getInstance();
  pcVar3 = *(code **)(*piVar1 + 8);
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)(byte)ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                              instance << 0x1f)) &&
     (iVar2 = __cxa_guard_acquire(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                                   instance), iVar2 != 0)) {
    ECSDKFrameContext::ECSDKFrameContext
              ((ECSDKFrameContext *)
               ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
    __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
    __aeabi_atexit(ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                   ECSDKFrameContext::~ECSDKFrameContext,&DAT_000a3e68);
  }
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)(byte)ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                              instance << 0x1f)) &&
     (iVar2 = __cxa_guard_acquire(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                                   instance), iVar2 != 0)) {
    ECSDKFrameContext::ECSDKFrameContext
              ((ECSDKFrameContext *)
               ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
    __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
    __aeabi_atexit(ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                   ECSDKFrameContext::~ECSDKFrameContext,&DAT_000a3e68);
  }
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)(byte)ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                              instance << 0x1f)) &&
     (iVar2 = __cxa_guard_acquire(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                                   instance), iVar2 != 0)) {
    ECSDKFrameContext::ECSDKFrameContext
              ((ECSDKFrameContext *)
               ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
    __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
    __aeabi_atexit(ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                   ECSDKFrameContext::~ECSDKFrameContext,&DAT_000a3e68);
  }
  iVar2 = (*pcVar3)(piVar1,0xa3fe0,0xa50f0,0xa54fc,*(undefined4 *)(this + 0xf4));
  if (iVar2 != 0) {
    ecLog(0x10,1,"DEBUG",
          "[ECSDKFrameworkImpl]:initialize_failed to initialize sdk, return value: %d",iVar2);
    return;
  }
  ecLog(0x10,1,"DEBUG","[ECSDKFrameworkImpl]:initialize_initialize sdk successfully");
  piVar1 = (int *)ECSDKAudioManager::getInstance();
  (**(code **)(*piVar1 + 0x4c))(a_Stack_3c,piVar1);
  for (; local_34 != 0; local_34 = *(int *)local_34) {
    piVar1 = (int *)CarbitECSDK::ECSDK::getInstance();
    (**(code **)(*piVar1 + 0x174))
              (piVar1,*(undefined4 *)(local_34 + 4),*(undefined4 *)(local_34 + 0x1c));
  }
  std::
  _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
  ::~_Hashtable(a_Stack_3c);
  return;
}
