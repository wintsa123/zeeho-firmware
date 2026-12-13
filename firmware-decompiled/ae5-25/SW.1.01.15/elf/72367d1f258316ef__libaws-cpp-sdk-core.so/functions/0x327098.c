// 功能：功能未能确认；可见对 curl_easy_init、Utils::Logging::GetLogSystem 的调用。
// 名称：CreateCurlHandleInPool
// 地址：0x327098
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::CurlHandleContainer::CreateCurlHandleInPool() */

void * __thiscall Aws::Http::CurlHandleContainer::CreateCurlHandleInPool(CurlHandleContainer *this)

{
  bool bVar1;
  int iVar2;
  ostringstream aoStack_e0 [200];
  int *local_18;
  void *local_14;

  local_14 = (void *)curl_easy_init();
  if (local_14 == (void *)0x0) {
    local_18 = (int *)Utils::Logging::GetLogSystem();
    if ((local_18 == (int *)0x0) || (iVar2 = (**(code **)(*local_18 + 8))(local_18), iVar2 < 2)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_e0);
      std::operator<<((ostream *)aoStack_e0,"curl_easy_init failed to allocate.");
      (**(code **)(*local_18 + 0x14))(local_18,2,DAT_00671584,aoStack_e0);
      std::__cxx11::ostringstream::~ostringstream(aoStack_e0);
    }
  }
  else {
    SetDefaultOptionsOnHandle(this,local_14);
    Utils::ExclusiveOwnershipResourceManager<void*>::Release
              ((ExclusiveOwnershipResourceManager<void*> *)this,local_14);
  }
  return local_14;
}
