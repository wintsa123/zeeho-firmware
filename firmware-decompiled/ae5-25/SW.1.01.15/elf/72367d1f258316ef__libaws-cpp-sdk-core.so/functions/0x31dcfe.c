// 功能：功能未能确认；可见对 load 的调用。
// 名称：IsRequestProcessingEnabled
// 地址：0x31dcfe
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::HttpClient::IsRequestProcessingEnabled() const */

bool __thiscall Aws::Http::HttpClient::IsRequestProcessingEnabled(HttpClient *this)

{
  int iVar1;

  iVar1 = std::atomic<bool>::load((atomic<bool> *)(this + 5),5);
  return iVar1 == 0;
}
