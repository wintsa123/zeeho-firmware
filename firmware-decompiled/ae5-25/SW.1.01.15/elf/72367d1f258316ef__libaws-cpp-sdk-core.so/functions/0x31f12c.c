// 功能：功能未能确认；可见对 Utils::Logging::GetLogSystem、std::__cxx11::ostringstream::ostringstream 的调用。
// 名称：CleanupStaticState
// 地址：0x31f12c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::DefaultHttpClientFactory::CleanupStaticState() */

void Aws::Http::DefaultHttpClientFactory::CleanupStaticState(void)

{
  bool bVar1;
  int iVar2;
  ostringstream aoStack_e0 [200];
  int *local_18;
  int *local_14;

  local_14 = (int *)Utils::Logging::GetLogSystem();
  if ((local_14 == (int *)0x0) || (iVar2 = (**(code **)(*local_14 + 8))(local_14), iVar2 < 5)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    std::__cxx11::ostringstream::ostringstream(aoStack_e0);
    std::operator<<((ostream *)aoStack_e0,"Cleanup Http Static State");
    (**(code **)(*local_14 + 0x14))(local_14,5,DAT_00671574,aoStack_e0);
    std::__cxx11::ostringstream::~ostringstream(aoStack_e0);
  }
  if (DAT_00688284 != '\0') {
    local_18 = (int *)Utils::Logging::GetLogSystem();
    if ((local_18 == (int *)0x0) || (iVar2 = (**(code **)(*local_18 + 8))(local_18), iVar2 < 5)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_e0);
      std::operator<<((ostream *)aoStack_e0,"Cleanup Curl Http Client");
      (**(code **)(*local_18 + 0x14))(local_18,5,DAT_00671574,aoStack_e0);
      std::__cxx11::ostringstream::~ostringstream(aoStack_e0);
    }
    CurlHttpClient::CleanupGlobalState();
  }
  return;
}
