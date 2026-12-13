// 功能：功能未能确认；可见对 curl_easy_setopt、curl_easy_reset 的调用。
// 名称：ReleaseCurlHandle
// 地址：0x326e10
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::CurlHandleContainer::ReleaseCurlHandle(void*) */

void __thiscall
Aws::Http::CurlHandleContainer::ReleaseCurlHandle(CurlHandleContainer *this,void *param_1)

{
  bool bVar1;
  int iVar2;
  ostream *this_00;
  ostringstream aoStack_e0 [200];
  int *local_18;
  int *local_14;

  if (param_1 != (void *)0x0) {
    curl_easy_setopt(param_1,0x272f,0);
    curl_easy_reset(param_1);
    SetDefaultOptionsOnHandle(this,param_1);
    local_14 = (int *)Utils::Logging::GetLogSystem();
    if ((local_14 == (int *)0x0) || (iVar2 = (**(code **)(*local_14 + 8))(local_14), iVar2 < 5)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_e0);
      this_00 = std::operator<<((ostream *)aoStack_e0,"Releasing curl handle ");
      std::ostream::operator<<(this_00,param_1);
      (**(code **)(*local_14 + 0x14))(local_14,5,DAT_00671584,aoStack_e0);
      std::__cxx11::ostringstream::~ostringstream(aoStack_e0);
    }
    Utils::ExclusiveOwnershipResourceManager<void*>::Release
              ((ExclusiveOwnershipResourceManager<void*> *)this,param_1);
    local_18 = (int *)Utils::Logging::GetLogSystem();
    if ((local_18 == (int *)0x0) || (iVar2 = (**(code **)(*local_18 + 8))(local_18), iVar2 < 5)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_e0);
      std::operator<<((ostream *)aoStack_e0,"Notified waiting threads.");
      (**(code **)(*local_18 + 0x14))(local_18,5,DAT_00671584,aoStack_e0);
      std::__cxx11::ostringstream::~ostringstream(aoStack_e0);
    }
  }
  return;
}
