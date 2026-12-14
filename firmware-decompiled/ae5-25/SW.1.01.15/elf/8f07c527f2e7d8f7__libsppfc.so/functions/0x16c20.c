// 功能：实现 GetInstance：查询、读取或获取所需数据；调用 spplfctrl::SPPlatformControl::GetInstance、android::ProcessState::self、android::ProcessState::startThreadPool、sp、operator_new，根据条件分支处理，返回处理结果。
// 名称：GetInstance
// 地址：0x16c20
// 组件：libsppfc.so
// 反编译器：Ghidra 12.2

/* spplfctrl::SPPlatformControl::GetInstance() */

SPPlatformControlImpl * spplfctrl::SPPlatformControl::GetInstance(void)

{
  SPPlatformControlImpl *this;
  sp<android::ProcessState> local_1c [4];

  if (mInstance == (SPPlatformControlImpl *)0x0) {
    android::ProcessState::self();
    android::ProcessState::startThreadPool();
    android::sp<android::ProcessState>::~sp(local_1c);
    this = operator_new(0x14);
    SPPlatformControlImpl::SPPlatformControlImpl(this);
    mInstance = this;
  }
  mRefCount = mRefCount + 1;
  return mInstance;
}
