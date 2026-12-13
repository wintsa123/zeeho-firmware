// 功能：功能未能确认；可见对 std::atomic::operator_cast_to_bool、curl_version_info 的调用。
// 名称：InitGlobalState
// 地址：0x32986c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::CurlHttpClient::InitGlobalState() */

void Aws::Http::CurlHttpClient::InitGlobalState(void)

{
  bool bVar1;
  int iVar2;
  ostream *poVar3;
  ostringstream aoStack_e8 [200];
  int *local_20;
  int local_1c;
  int *local_18;
  int local_14;

  bVar1 = std::atomic::operator_cast_to_bool((atomic *)&isInit);
  if (!bVar1) {
    local_14 = curl_version_info(10);
    local_18 = (int *)Utils::Logging::GetLogSystem();
    if ((local_18 == (int *)0x0) || (iVar2 = (**(code **)(*local_18 + 8))(local_18), iVar2 < 4)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_e8);
      poVar3 = std::operator<<((ostream *)aoStack_e8,"Initializing Curl library with version: ");
      poVar3 = std::operator<<(poVar3,*(char **)(local_14 + 4));
      poVar3 = std::operator<<(poVar3,", ssl version: ");
      std::operator<<(poVar3,*(char **)(local_14 + 0x14));
      (**(code **)(*local_18 + 0x14))(local_18,4,DAT_0067158c,aoStack_e8);
      std::__cxx11::ostringstream::~ostringstream(aoStack_e8);
    }
    std::atomic<bool>::operator=((atomic<bool> *)&isInit,true);
    local_1c = curl_global_init(3);
    if (local_1c != 0) {
      local_20 = (int *)Utils::Logging::GetLogSystem();
      if ((local_20 == (int *)0x0) || (iVar2 = (**(code **)(*local_20 + 8))(local_20), iVar2 < 1)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        std::__cxx11::ostringstream::ostringstream(aoStack_e8);
        poVar3 = std::operator<<((ostream *)aoStack_e8,"Failed to init curl, return code ");
        std::ostream::operator<<(poVar3,local_1c);
        (**(code **)(*local_20 + 0x14))(local_20,1,DAT_0067158c,aoStack_e8);
        std::__cxx11::ostringstream::~ostringstream(aoStack_e8);
      }
      std::atomic<bool>::operator=((atomic<bool> *)&isInit,false);
    }
  }
  return;
}
