// 功能：构造 ECSDKAudioManagerImpl 对象。
// 名称：ECSDKAudioManagerImpl
// 地址：0x5329c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKAudioManagerImpl::ECSDKAudioManagerImpl() */

ECSDKAudioManagerImpl * __thiscall
ECSDKFrameWork::ECSDKAudioManagerImpl::ECSDKAudioManagerImpl(ECSDKAudioManagerImpl *this)

{
  ECSDKAudioManager::ECSDKAudioManager((ECSDKAudioManager *)this);
  ECAsyncEventBase::ECAsyncEventBase((ECAsyncEventBase *)(this + 8));
  *(undefined4 *)(this + 0x88) = 0;
  *(undefined4 *)(this + 0x8c) = 0;
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined ***)this = &PTR_initialize_000a1d4c;
  *(undefined ***)(this + 8) = &PTR__ECSDKAudioManagerImpl_000a1db4;
  *(undefined4 *)(this + 0x94) = 0;
  *(undefined4 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0x9c) = 0;
  this[0xa0] = (ECSDKAudioManagerImpl)0x0;
  *(undefined4 *)(this + 0xa4) = 0;
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0xac) = 0;
  *(undefined4 *)(this + 0xb0) = 0;
  *(undefined4 *)(this + 0xb4) = 0;
  *(undefined4 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 0xbc) = 0;
  std::condition_variable::condition_variable((condition_variable *)(this + 0xc0));
  *(ECSDKAudioManagerImpl **)(this + 0xf8) = this + 0x110;
  *(undefined4 *)(this + 0xfc) = 1;
  this[0xf0] = (ECSDKAudioManagerImpl)0x0;
  this[0xf1] = (ECSDKAudioManagerImpl)0x0;
  *(undefined4 *)(this + 0xf4) = 0;
  *(undefined4 *)(this + 0x100) = 0;
  *(undefined4 *)(this + 0x104) = 0;
  *(undefined4 *)(this + 0x10c) = 0;
  *(undefined4 *)(this + 0x110) = 0;
  *(undefined4 *)(this + 0x108) = 0x3f800000;
  ecLog(0x10,2,&DAT_0007eac4,"[ECSDKAudioManagerImpl]:ECSDKAudioManagerImpl");
  return this;
}
