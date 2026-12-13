// 功能：构造 ECSDKFrameworkImpl 对象。
// 名称：ECSDKFrameworkImpl
// 地址：0x5ea54
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKFrameworkImpl::ECSDKFrameworkImpl() */

ECSDKFrameworkImpl * __thiscall
ECSDKFrameWork::ECSDKFrameworkImpl::ECSDKFrameworkImpl(ECSDKFrameworkImpl *this)

{
  ECCallback *this_00;
  int iVar1;
  void *pvVar2;
  uint uVar3;
  void *pvVar4;

  ECSDKFramework::ECSDKFramework((ECSDKFramework *)this);
  ECAsyncEventBase::ECAsyncEventBase((ECAsyncEventBase *)(this + 8));
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x94) = 0;
  *(undefined4 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0x9c) = 0;
  *(undefined ***)this = &PTR_initialize_000a2334;
  *(undefined ***)(this + 8) = &PTR__ECSDKFrameworkImpl_000a238c;
  *(undefined4 *)(this + 0xc0) = 0;
  *(undefined4 *)(this + 0xc4) = 0;
  *(undefined4 *)(this + 200) = 0;
  *(undefined4 *)(this + 0xcc) = 0;
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined4 *)(this + 0xa4) = 0;
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined2 *)(this + 0xac) = 0;
  *(undefined4 *)(this + 0xb0) = 0;
  *(undefined4 *)(this + 0xb4) = 0;
  *(undefined4 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 0xd0) = 0;
  *(ECSDKFrameworkImpl **)(this + 0xd4) = this + 0xdc;
  FUN_0005de18(this + 0xd4,"");
  *(undefined4 *)(this + 300) = 0x3f800000;
  *(undefined4 *)(this + 0xf0) = 0;
  *(undefined4 *)(this + 0xf4) = 0;
  *(undefined4 *)(this + 0xf8) = 0;
  *(undefined4 *)(this + 0xfc) = 0;
  *(undefined4 *)(this + 0x100) = 0;
  *(undefined4 *)(this + 0x104) = 0;
  *(undefined4 *)(this + 0x108) = 0;
  *(undefined4 *)(this + 0x10c) = 0;
  *(undefined4 *)(this + 0x110) = 0;
  *(undefined4 *)(this + 0x114) = 0;
  *(undefined4 *)(this + 0x124) = 0;
  *(undefined4 *)(this + 0x128) = 0;
  *(undefined4 *)(this + 0x130) = 0;
  *(undefined4 *)(this + 0x134) = 0;
  *(ECSDKFrameworkImpl **)(this + 0x11c) = this + 0x134;
  *(undefined4 *)(this + 0x120) = 1;
  DataMemoryBarrier(0x1b);
  this[0x88] = (ECSDKFrameworkImpl)0x0;
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  this[0x89] = (ECSDKFrameworkImpl)0x0;
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  this[0x8a] = (ECSDKFrameworkImpl)0x0;
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  this[0x8b] = (ECSDKFrameworkImpl)0x0;
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  this[0x8c] = (ECSDKFrameworkImpl)0x0;
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  this[0x8d] = (ECSDKFrameworkImpl)0x0;
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  this[0x8f] = (ECSDKFrameworkImpl)0x0;
  DataMemoryBarrier(0x1b);
  this[0x118] = (ECSDKFrameworkImpl)0x0;
  DataMemoryBarrier(0x1b);
  this[0x8e] = (ECSDKFrameworkImpl)0x0;
  DataMemoryBarrier(0x1b);
  this[0x119] = (ECSDKFrameworkImpl)0x0;
  this_00 = operator_new(0x24);
  ECCallback::ECCallback(this_00,this);
  *(ECCallback **)(this + 0xf4) = this_00;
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
  CallBackEventManager::start
            ((CallBackEventManager *)
             ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance);
  return this;
}
