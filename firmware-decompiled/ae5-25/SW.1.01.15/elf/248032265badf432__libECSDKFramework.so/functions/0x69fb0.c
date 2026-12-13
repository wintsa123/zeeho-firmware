// 功能：构造 ECSDKTouchKeyManagerImpl 对象。
// 名称：ECSDKTouchKeyManagerImpl
// 地址：0x69fb0
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKTouchKeyManagerImpl::ECSDKTouchKeyManagerImpl() */

ECSDKTouchKeyManagerImpl * __thiscall
ECSDKFrameWork::ECSDKTouchKeyManagerImpl::ECSDKTouchKeyManagerImpl(ECSDKTouchKeyManagerImpl *this)

{
  ECSDKTouchKeyManager::ECSDKTouchKeyManager((ECSDKTouchKeyManager *)this);
  ECAsyncEventBase::ECAsyncEventBase((ECAsyncEventBase *)(this + 8));
  *(undefined4 *)(this + 0x88) = 0;
  *(undefined4 *)(this + 0x8c) = 0;
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined ***)this = &PTR_sendTouchEvent_000a2800;
  *(undefined ***)(this + 8) = &PTR__ECSDKTouchKeyManagerImpl_000a2824;
  *(undefined4 *)(this + 0x94) = 0;
  *(undefined4 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0x9c) = 0;
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined4 *)(this + 0xa4) = 0;
  ECAsyncEventBase::startThread((ECAsyncEventBase *)(this + 8),0x96);
  ecLog(0x10,2,&DAT_0007eac4,"[ECSDKTouchKeyManagerImpl]:ECSDKTouchKeyManagerImpl");
  return this;
}
