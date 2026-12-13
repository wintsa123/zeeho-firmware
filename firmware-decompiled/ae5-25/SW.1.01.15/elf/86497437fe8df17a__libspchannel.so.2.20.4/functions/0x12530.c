// 功能：功能未能确认；可见对 SPChannelManagerImpl::SPChannelManagerImpl、android::ProcessState::self 的调用。
// 名称：GetInstance
// 地址：0x12530
// 组件：libspchannel.so.2.20.4
// 反编译器：Ghidra 12.2

/* spchannel::SPChannelManager::GetInstance() */

SPChannelManagerImpl * spchannel::SPChannelManager::GetInstance(void)

{
  SPChannelManagerImpl *this;
  sp<android::ProcessState> local_14 [4];

  this = operator_new(0x20);
  SPChannelManagerImpl::SPChannelManagerImpl(this);
  if (SPChannelManagerImpl::gmRefCount == 0) {
    android::ProcessState::self();
    android::ProcessState::startThreadPool();
    android::sp<android::ProcessState>::~sp(local_14);
  }
  SPChannelManagerImpl::gmRefCount = SPChannelManagerImpl::gmRefCount + 1;
  return this;
}
