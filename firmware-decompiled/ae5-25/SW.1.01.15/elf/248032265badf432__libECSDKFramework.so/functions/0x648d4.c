// 功能：构造 ECSDKOTAManagerImpl 对象。
// 名称：ECSDKOTAManagerImpl
// 地址：0x648d4
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKOTAManagerImpl::ECSDKOTAManagerImpl() */

ECSDKOTAManagerImpl * __thiscall
ECSDKFrameWork::ECSDKOTAManagerImpl::ECSDKOTAManagerImpl(ECSDKOTAManagerImpl *this)

{
  ECSDKOTAManager::ECSDKOTAManager((ECSDKOTAManager *)this);
  ECAsyncEventBase::ECAsyncEventBase((ECAsyncEventBase *)(this + 8));
  *(undefined4 *)(this + 0x88) = 0;
  *(undefined ***)this = &PTR_initialize_000a2538;
  *(undefined ***)(this + 8) = &PTR__ECSDKOTAManagerImpl_000a2564;
  *(undefined4 *)(this + 0x8c) = 0;
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x94) = 0;
  *(undefined4 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0x9c) = 0;
  this[0xa0] = (ECSDKOTAManagerImpl)0x0;
  *(undefined4 *)(this + 0xa8) = 0;
  this[0xac] = (ECSDKOTAManagerImpl)0x0;
  *(undefined4 *)(this + 0xc0) = 0;
  this[0xc4] = (ECSDKOTAManagerImpl)0x0;
  *(undefined4 *)(this + 0xd4) = 0;
  *(undefined4 *)(this + 0xd8) = 0;
  *(undefined4 *)(this + 0xdc) = 0;
  *(ECSDKOTAManagerImpl **)(this + 0xa4) = this + 0xac;
  *(ECSDKOTAManagerImpl **)(this + 0xbc) = this + 0xc4;
  ecLog(0x10,2,&DAT_0007eac4,"[ECSDKOTAManagerImpl]:ECSDKOTAManagerImpl");
  return this;
}
