// 功能：析构 ECSDKFrameworkImpl 对象。
// 名称：~ECSDKFrameworkImpl
// 地址：0x5ecec
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKFrameworkImpl::~ECSDKFrameworkImpl() */

ECSDKFrameworkImpl * __thiscall
ECSDKFrameWork::ECSDKFrameworkImpl::~ECSDKFrameworkImpl(ECSDKFrameworkImpl *this)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  void *pvVar4;

  *(undefined ***)this = &PTR_initialize_000a2334;
  *(undefined ***)(this + 8) = &PTR__ECSDKFrameworkImpl_000a238c;
  ecLog(0x10,1,"DEBUG","[~ECSDKFrameworkImpl]: begin");
  release(this);
  ecLog(0x10,1,"DEBUG","[~ECSDKFrameworkImpl]:begin 1");
  DataMemoryBarrier(0x1b);
  uVar3 = (byte)ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance & 1;
  if ((((byte)ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance & 1) == 0)
     && (iVar1 = __cxa_guard_acquire(&ECSingleton<ECSDKFrameWork::CallBackEventManager>::
                                      getInstance()::instance), iVar1 != 0)) {
    ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._0_4_ =
         &PTR_start_000a1e10;
    ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._4_4_ = 0x32;
    ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._8_4_ = uVar3;
    ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._12_4_ = uVar3;
    ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._16_4_ = uVar3;
    ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._20_4_ = uVar3;
    ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._24_4_ = uVar3;
    ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._28_4_ = uVar3;
    std::condition_variable::condition_variable
              ((condition_variable *)
               (ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance + 0x20));
    ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._92_4_ = 8;
    ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance[0x54] =
         (undefined1)uVar3;
    ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._80_4_ = uVar3;
    ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._88_4_ = uVar3;
    ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._96_4_ = uVar3;
    ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._100_4_ = uVar3;
    ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._104_4_ = uVar3;
    ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._108_4_ = uVar3;
    ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._112_4_ = uVar3;
    ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._116_4_ = uVar3;
    ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._120_4_ = uVar3;
    ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._124_4_ = uVar3;
    pvVar2 = operator_new(0x20);
    uVar3 = ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._92_4_ - 1 >>
            1;
    pvVar4 = (void *)((int)pvVar2 + uVar3 * 4);
    ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._88_4_ = pvVar2;
    ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._96_4_ =
         operator_new(0x200);
    ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._104_4_ =
         ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._96_4_ + 0x200;
    ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._128_4_ = 3;
    ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._132_4_ = 1;
    ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._100_4_ =
         ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._96_4_;
    ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._108_4_ = pvVar4;
    ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._112_4_ =
         ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._96_4_;
    ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._116_4_ =
         ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._96_4_;
    ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._120_4_ =
         ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._104_4_;
    ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._124_4_ = pvVar4;
    *(undefined4 *)((int)pvVar2 + uVar3 * 4) =
         ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._96_4_;
    __cxa_guard_release(&ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance)
    ;
    __aeabi_atexit(ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance,
                   CallBackEventManager::~CallBackEventManager,&DAT_000a3e68);
  }
  CallBackEventManager::stop
            ((CallBackEventManager *)
             ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance);
  ecLog(0x10,1,"DEBUG","[~ECSDKFrameworkImpl]:begin 2");
  if (*(int **)(this + 0xf4) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xf4) + 4))();
  }
  *(undefined4 *)(this + 0xf4) = 0;
  ecLog(0x10,1,"DEBUG","[~ECSDKFrameworkImpl]:end");
  std::
  _Hashtable<int,std::pair<int_const,ECSDKFrameWork::ECSDKAccessDevice*>,std::allocator<std::pair<int_const,ECSDKFrameWork::ECSDKAccessDevice*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
  ::~_Hashtable((_Hashtable<int,std::pair<int_const,ECSDKFrameWork::ECSDKAccessDevice*>,std::allocator<std::pair<int_const,ECSDKFrameWork::ECSDKAccessDevice*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
                 *)(this + 0x11c));
  if (*(ECSDKFrameworkImpl **)(this + 0xd4) != this + 0xdc) {
    operator_delete(*(ECSDKFrameworkImpl **)(this + 0xd4));
  }
  if (*(void **)(this + 0xb0) != (void *)0x0) {
    operator_delete(*(void **)(this + 0xb0));
  }
  ECAsyncEventBase::~ECAsyncEventBase((ECAsyncEventBase *)(this + 8));
  ECSDKFramework::~ECSDKFramework((ECSDKFramework *)this);
  return this;
}
