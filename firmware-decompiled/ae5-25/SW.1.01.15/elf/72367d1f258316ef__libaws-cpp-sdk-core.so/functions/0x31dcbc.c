// 功能：功能未能确认；可见对 std::condition_variable::notify_all 的调用。
// 名称：DisableRequestProcessing
// 地址：0x31dcbc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::HttpClient::DisableRequestProcessing() */

void __thiscall Aws::Http::HttpClient::DisableRequestProcessing(HttpClient *this)

{
  std::atomic<bool>::operator=((atomic<bool> *)(this + 5),true);
  std::condition_variable::notify_all();
  return;
}
