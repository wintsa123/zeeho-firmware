// 功能：析构 ECSDKOTAManagerImpl 对象。
// 名称：~ECSDKOTAManagerImpl
// 地址：0x64800
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKOTAManagerImpl::~ECSDKOTAManagerImpl() */

ECSDKOTAManagerImpl * __thiscall
ECSDKFrameWork::ECSDKOTAManagerImpl::~ECSDKOTAManagerImpl(ECSDKOTAManagerImpl *this)

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;

  *(undefined ***)this = &PTR_initialize_000a2538;
  *(undefined ***)(this + 8) = &PTR__ECSDKOTAManagerImpl_000a2564;
  ecLog(0x10,1,"DEBUG","[ECSDKOTAManagerImpl]:~ECSDKOTAManagerImpl begin");
  release(this);
  ecLog(0x10,1,"DEBUG","[ECSDKOTAManagerImpl]:~ECSDKOTAManagerImpl end");
  pvVar2 = *(void **)(this + 0xd4);
  pvVar3 = *(void **)(this + 0xd8);
  if (pvVar2 != pvVar3) {
    pvVar1 = (void *)((int)pvVar2 + 8);
    do {
      if (*(void **)((int)pvVar1 + -8) != pvVar1) {
        operator_delete(*(void **)((int)pvVar1 + -8));
      }
      pvVar2 = (void *)((int)pvVar2 + 0x1c);
      pvVar1 = (void *)((int)pvVar1 + 0x1c);
    } while (pvVar3 != pvVar2);
    pvVar3 = *(void **)(this + 0xd4);
  }
  if (pvVar3 != (void *)0x0) {
    operator_delete(pvVar3);
  }
  if (*(ECSDKOTAManagerImpl **)(this + 0xbc) != this + 0xc4) {
    operator_delete(*(ECSDKOTAManagerImpl **)(this + 0xbc));
  }
  if (*(ECSDKOTAManagerImpl **)(this + 0xa4) != this + 0xac) {
    operator_delete(*(ECSDKOTAManagerImpl **)(this + 0xa4));
  }
  ECAsyncEventBase::~ECAsyncEventBase((ECAsyncEventBase *)(this + 8));
  ECSDKOTAManager::~ECSDKOTAManager((ECSDKOTAManager *)this);
  return this;
}
