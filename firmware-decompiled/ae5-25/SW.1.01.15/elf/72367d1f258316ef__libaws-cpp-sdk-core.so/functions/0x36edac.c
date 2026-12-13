// 功能：功能未能确认；可见对 Utils::Logging::GetLogSystem、std::__cxx11::ostringstream::ostringstream 的调用。
// 名称：RefreshIfExpired
// 地址：0x36edac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::GeneralHTTPCredentialsProvider::RefreshIfExpired() */

void __thiscall
Aws::Auth::GeneralHTTPCredentialsProvider::RefreshIfExpired(GeneralHTTPCredentialsProvider *this)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  ostringstream aoStack_e4 [200];
  ReaderLockGuard aRStack_1c [8];
  int *local_14;

  local_14 = (int *)Utils::Logging::GetLogSystem();
  if ((local_14 == (int *)0x0) || (iVar3 = (**(code **)(*local_14 + 8))(local_14), iVar3 < 5)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    std::__cxx11::ostringstream::ostringstream(aoStack_e4);
    std::operator<<((ostream *)aoStack_e4,"Checking if latest credential pull has expired.");
    (**(code **)(*local_14 + 0x14))(local_14,5,"GeneralHTTPCredentialsProvider",aoStack_e4);
    std::__cxx11::ostringstream::~ostringstream(aoStack_e4);
  }
  Utils::Threading::ReaderLockGuard::ReaderLockGuard(aRStack_1c,(ReaderWriterLock *)(this + 8));
  cVar2 = AWSCredentials::IsEmpty();
  if (((cVar2 == '\x01') ||
      (cVar2 = (**(code **)(*(int *)this + 0xc))(this,*(undefined4 *)(this + 0xf8)), cVar2 == '\x01'
      )) || (cVar2 = ExpiresSoon(), cVar2 == '\x01')) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (!bVar1) {
    Utils::Threading::ReaderLockGuard::UpgradeToWriterLock(aRStack_1c);
    cVar2 = AWSCredentials::IsEmpty();
    if (((cVar2 == '\x01') ||
        (cVar2 = (**(code **)(*(int *)this + 0xc))(this,*(undefined4 *)(this + 0xf8)),
        cVar2 == '\x01')) || (cVar2 = ExpiresSoon(), cVar2 == '\x01')) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (!bVar1) {
      (**(code **)(*(int *)this + 0x10))(this);
    }
  }
  Utils::Threading::ReaderLockGuard::~ReaderLockGuard(aRStack_1c);
  return;
}
