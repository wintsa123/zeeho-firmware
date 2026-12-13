// 功能：构造 ECSDKCarInfoManagerImpl 对象。
// 名称：ECSDKCarInfoManagerImpl
// 地址：0x56c44
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKCarInfoManagerImpl::ECSDKCarInfoManagerImpl() */

ECSDKCarInfoManagerImpl * __thiscall
ECSDKFrameWork::ECSDKCarInfoManagerImpl::ECSDKCarInfoManagerImpl(ECSDKCarInfoManagerImpl *this)

{
  ECSDKCarInfoManager::ECSDKCarInfoManager((ECSDKCarInfoManager *)this);
  ECAsyncEventBase::ECAsyncEventBase((ECAsyncEventBase *)(this + 8));
  *(undefined4 *)(this + 0x88) = 0;
  *(undefined4 *)(this + 0x8c) = 0;
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x94) = 0;
  *(undefined4 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0x9c) = 0;
  this[0xa0] = (ECSDKCarInfoManagerImpl)0x0;
  *(undefined ***)this = &PTR_uploadLocation_000a217c;
  *(undefined ***)(this + 8) = &PTR__ECSDKCarInfoManagerImpl_000a21dc;
  ecLog(0x10,3,&DAT_0007d1e0,"[ECSDKCarInfoManagerImpl]: no support");
  return this;
}
