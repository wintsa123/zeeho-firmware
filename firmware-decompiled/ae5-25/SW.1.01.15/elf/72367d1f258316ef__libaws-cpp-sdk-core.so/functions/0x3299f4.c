// 功能：功能未能确认；可见对 std::atomic::operator_cast_to_bool、curl_global_cleanup 的调用。
// 名称：CleanupGlobalState
// 地址：0x3299f4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::CurlHttpClient::CleanupGlobalState() */

void Aws::Http::CurlHttpClient::CleanupGlobalState(void)

{
  bool bVar1;

  bVar1 = std::atomic::operator_cast_to_bool((atomic *)&isInit);
  if (bVar1) {
    curl_global_cleanup();
    std::atomic<bool>::operator=((atomic<bool> *)&isInit,false);
  }
  return;
}
