// 功能：功能未能确认。
// 名称：enable
// 地址：0x1d879c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::HttpClient::enable() */

void __thiscall AlibabaCloud::OSS::HttpClient::enable(HttpClient *this)

{
  std::atomic<bool>::operator=((atomic<bool> *)(this + 4),false);
  return;
}
