// 功能：功能未能确认；可见对 android::ProcessState::self、android::ProcessState::startThreadPool 的调用。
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
