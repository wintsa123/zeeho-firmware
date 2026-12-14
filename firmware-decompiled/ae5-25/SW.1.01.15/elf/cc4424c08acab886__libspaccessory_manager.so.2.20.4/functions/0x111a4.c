// 功能：实现 GetInstance：查询、读取或获取所需数据；调用 spaccessorymanager::SPAccessoryManager::GetInstance、operator_new、SPAccessoryManagerImpl::SPAccessoryManagerImpl、android::ProcessState::self、android::ProcessState::startThreadPool，根据条件分支处理，返回处理结果。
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
