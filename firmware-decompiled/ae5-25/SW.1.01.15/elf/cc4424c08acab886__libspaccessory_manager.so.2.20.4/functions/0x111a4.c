// 功能：功能未能确认；可见对 SPAccessoryManagerImpl::SPAccessoryManagerImpl、android::ProcessState::self 的调用。
// 名称：GetInstance
// 地址：0x111a4
// 组件：libspaccessory_manager.so.2.20.4
// 反编译器：Ghidra 12.2

/* spaccessorymanager::SPAccessoryManager::GetInstance() */

SPAccessoryManagerImpl * spaccessorymanager::SPAccessoryManager::GetInstance(void)

{
  SPAccessoryManagerImpl *this;
  sp<android::ProcessState> local_14 [4];

  this = operator_new(8);
  SPAccessoryManagerImpl::SPAccessoryManagerImpl(this);
  if (SPAccessoryManagerImpl::gmRefCount == 0) {
    android::ProcessState::self();
    android::ProcessState::startThreadPool();
    android::sp<android::ProcessState>::~sp(local_14);
  }
  SPAccessoryManagerImpl::gmRefCount = SPAccessoryManagerImpl::gmRefCount + 1;
  return this;
}
