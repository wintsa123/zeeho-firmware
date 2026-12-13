// 功能：功能未能确认；可见对 std::condition_variable::notify_all 的调用。
// 名称：disable
// 地址：0x1d8776
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::HttpClient::disable() */

void __thiscall AlibabaCloud::OSS::HttpClient::disable(HttpClient *this)

{
  std::atomic<bool>::operator=((atomic<bool> *)(this + 4),true);
  std::condition_variable::notify_all();
  return;
}
