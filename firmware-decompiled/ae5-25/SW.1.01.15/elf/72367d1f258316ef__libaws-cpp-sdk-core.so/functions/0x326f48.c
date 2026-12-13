// 功能：功能未能确认；可见对 curl_easy_cleanup、Utils::Logging::GetLogSystem 的调用。
// 名称：DestroyCurlHandle
// 地址：0x326f48
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::CurlHandleContainer::DestroyCurlHandle(void*) */

void __thiscall
Aws::Http::CurlHandleContainer::DestroyCurlHandle(CurlHandleContainer *this,void *param_1)

{
  bool bVar1;
  int iVar2;
  ostream *poVar3;
  void *pvVar4;
  ostringstream aoStack_e4 [200];
  lock_guard<std::mutex> alStack_1c [4];
  int *local_18;
  int *local_14;

  if (param_1 != (void *)0x0) {
    curl_easy_cleanup(param_1);
    local_14 = (int *)Utils::Logging::GetLogSystem();
    if ((local_14 == (int *)0x0) || (iVar2 = (**(code **)(*local_14 + 8))(local_14), iVar2 < 5)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_e4);
      poVar3 = std::operator<<((ostream *)aoStack_e4,"Destroy curl handle: ");
      std::ostream::operator<<(poVar3,param_1);
      (**(code **)(*local_14 + 0x14))(local_14,5,DAT_00671584,aoStack_e4);
      std::__cxx11::ostringstream::~ostringstream(aoStack_e4);
    }
    std::lock_guard<std::mutex>::lock_guard(alStack_1c,(mutex *)(this + 0x80));
    pvVar4 = (void *)CreateCurlHandleInPool(this);
    std::lock_guard<std::mutex>::~lock_guard(alStack_1c);
    if (pvVar4 != (void *)0x0) {
      local_18 = (int *)Utils::Logging::GetLogSystem();
      if ((local_18 == (int *)0x0) || (iVar2 = (**(code **)(*local_18 + 8))(local_18), iVar2 < 5)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        std::__cxx11::ostringstream::ostringstream(aoStack_e4);
        poVar3 = std::operator<<((ostream *)aoStack_e4,
                                 "Created replacement handle and released to pool: ");
        std::ostream::operator<<(poVar3,pvVar4);
        (**(code **)(*local_18 + 0x14))(local_18,5,DAT_00671584,aoStack_e4);
        std::__cxx11::ostringstream::~ostringstream(aoStack_e4);
      }
    }
  }
  return;
}
