// 功能：若全局标志已置位则调用 curl_global_cleanup 并清除初始化标志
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
