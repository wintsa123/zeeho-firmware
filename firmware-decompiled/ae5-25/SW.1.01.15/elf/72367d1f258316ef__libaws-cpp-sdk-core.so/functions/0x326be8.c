// 功能：功能未能确认；可见对 Utils::Logging::GetLogSystem、std::__cxx11::ostringstream::ostringstream 的调用。
// 名称：AcquireCurlHandle
// 地址：0x326be8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::CurlHandleContainer::AcquireCurlHandle() */

void * __thiscall Aws::Http::CurlHandleContainer::AcquireCurlHandle(CurlHandleContainer *this)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  ostream *this_00;
  ostringstream aoStack_ec [200];
  int *local_24;
  int *local_20;
  void *local_1c;
  int *local_18;
  int *local_14;

  local_14 = (int *)Utils::Logging::GetLogSystem();
  if ((local_14 == (int *)0x0) || (iVar3 = (**(code **)(*local_14 + 8))(local_14), iVar3 < 5)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    std::__cxx11::ostringstream::ostringstream(aoStack_ec);
    std::operator<<((ostream *)aoStack_ec,"Attempting to acquire curl connection.");
    (**(code **)(*local_14 + 0x14))(local_14,5,DAT_00671584,aoStack_ec);
    std::__cxx11::ostringstream::~ostringstream(aoStack_ec);
  }
  cVar2 = Utils::ExclusiveOwnershipResourceManager<void*>::HasResourcesAvailable
                    ((ExclusiveOwnershipResourceManager<void*> *)this);
  if (cVar2 != '\x01') {
    local_18 = (int *)Utils::Logging::GetLogSystem();
    if ((local_18 == (int *)0x0) || (iVar3 = (**(code **)(*local_18 + 8))(local_18), iVar3 < 5)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_ec);
      std::operator<<((ostream *)aoStack_ec,
                      "No current connections available in pool. Attempting to create new connections."
                     );
      (**(code **)(*local_18 + 0x14))(local_18,5,DAT_00671584,aoStack_ec);
      std::__cxx11::ostringstream::~ostringstream(aoStack_ec);
    }
    CheckAndGrowPool(this);
  }
  local_1c = (void *)Utils::ExclusiveOwnershipResourceManager<void*>::TryAcquire(this);
  local_20 = (int *)Utils::Logging::GetLogSystem();
  if ((local_20 == (int *)0x0) || (iVar3 = (**(code **)(*local_20 + 8))(local_20), iVar3 < 5)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    std::__cxx11::ostringstream::ostringstream(aoStack_ec);
    std::operator<<((ostream *)aoStack_ec,"Connection has been released. Continuing.");
    (**(code **)(*local_20 + 0x14))(local_20,5,DAT_00671584,aoStack_ec);
    std::__cxx11::ostringstream::~ostringstream(aoStack_ec);
  }
  local_24 = (int *)Utils::Logging::GetLogSystem();
  if ((local_24 == (int *)0x0) || (iVar3 = (**(code **)(*local_24 + 8))(local_24), iVar3 < 5)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    std::__cxx11::ostringstream::ostringstream(aoStack_ec);
    this_00 = std::operator<<((ostream *)aoStack_ec,"Returning connection handle ");
    std::ostream::operator<<(this_00,local_1c);
    (**(code **)(*local_24 + 0x14))(local_24,5,DAT_00671584,aoStack_ec);
    std::__cxx11::ostringstream::~ostringstream(aoStack_ec);
  }
  return local_1c;
}
