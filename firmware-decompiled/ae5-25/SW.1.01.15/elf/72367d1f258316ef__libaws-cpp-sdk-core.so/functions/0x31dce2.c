// 功能：功能未能确认。
// 名称：EnableRequestProcessing
// 地址：0x31dce2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::HttpClient::EnableRequestProcessing() */

void __thiscall Aws::Http::HttpClient::EnableRequestProcessing(HttpClient *this)

{
  std::atomic<bool>::operator=((atomic<bool> *)(this + 5),false);
  return;
}
